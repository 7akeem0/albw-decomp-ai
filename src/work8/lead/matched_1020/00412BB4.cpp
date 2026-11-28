typedef unsigned char u8;

class HostIOThreadLock_ct00412FD4_dt006766F4 {
public:
    HostIOThreadLock_ct00412FD4_dt006766F4();
    ~HostIOThreadLock_ct00412FD4_dt006766F4();

private:
    u8 storage[0x1a0];
};

HostIOThreadLock_ct00412FD4_dt006766F4* func_00412BB4()
{
    static HostIOThreadLock_ct00412FD4_dt006766F4 instance;
    return &instance;
}
