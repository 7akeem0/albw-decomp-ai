// carbon_rules sweep: 003686A8 55/65 -> 65/65; axes: P[helper operator[] index]
template<class T, int N>
struct FixedArray {
    T elements[N];

    T& operator[](const unsigned& index) {
        if (index < N) return elements[index];
        return elements[0];
    }

    void fill(T value) {
        for (int i = 0; i < N; ++i)
            elements[i] = value;
    }
};
typedef int s32;
template <typename T>
class MathCalcCommon {
public:
    static T abs(T x) { return x > 0 ? x : -x; }
};
template <>
inline s32 MathCalcCommon<s32>::abs(s32 x) {
    return (x ^ x >> 31) - (x >> 31);
}
typedef MathCalcCommon<s32> Mathi;
struct Gauge;
void func_0034C47C(Gauge*, int);
struct DigitCounter {
    unsigned char pad[0xc];
    int value;
    float shown;
    FixedArray<float, 3> digits;
    int timer;
    FixedArray<unsigned char, 3> speeds;
    unsigned char pad27[0x3c - 0x27];
    Gauge* gauge;
    void func_003686A8(int target);
};
void DigitCounter::func_003686A8(int target) {
    int rest = value;
    float diff = Mathi::abs(value - target) * 0.1f;
    for (int i = 0; i < 3; ++i) {
        if (diff <= 0.2f) speeds[i] = 0;
        else if (diff <= 0.5f) speeds[i] = 1;
        else speeds[i] = 2;
        diff *= 0.1f;
        digits[i] = rest % 10;
        rest /= 10;
    }
    shown = value;
    value = target;
    timer = 10;
    func_0034C47C(gauge, 0);
}
