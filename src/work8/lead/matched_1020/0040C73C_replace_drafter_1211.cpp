namespace nn { namespace snd { namespace CTR {
struct AuxBusData {
    int* channel[4];
};
} } }
namespace nw { namespace snd {
enum SampleFormat { SAMPLE_FORMAT_PCM_S32 };
enum OutputMode { OUTPUT_MODE_MONO };

class FxDelay {
public:
    void UpdateBuffer(int, nn::snd::CTR::AuxBusData*, int, SampleFormat, float, OutputMode);
private:
    unsigned char reserved[0x24];
    int* delayLine[4];
    int filterHistory[4];
    unsigned frameCount;
    unsigned currentFrame;
    int feedbackGain;
    int inputGain;
    int historyGain;
    unsigned char reserved2[5];
    unsigned char channelCount;
    bool enabled;

    int ApplyFeedback(int signal) const {
        if (signal < 0)
            return -((feedbackGain * -signal) >> 7);
        return (feedbackGain * signal) >> 7;
    }
};

void FxDelay::UpdateBuffer(int, nn::snd::CTR::AuxBusData* bus, int count, SampleFormat, float, OutputMode)
{
    if (!enabled)
        return;

    int* channels[] = {bus->channel[0], bus->channel[1], bus->channel[2], bus->channel[3]};
    unsigned frameStart = currentFrame * 160;
    for (unsigned channel = 0; channel < channelCount; ++channel) {
        int* samples = channels[channel];
        int* delay = delayLine[channel];
        int& history = filterHistory[channel];
        unsigned position = frameStart;
        for (unsigned sample = 0; sample < static_cast<unsigned>(count); ++sample, ++position) {
            int output = delay[position];
            int next = (historyGain * history + inputGain * (samples[sample] - ApplyFeedback(output))) >> 7;
            history = next;
            delay[position] = next;
            samples[sample] = output;
        }
    }
    if (++currentFrame >= frameCount)
        currentFrame = 0;
}
} }
