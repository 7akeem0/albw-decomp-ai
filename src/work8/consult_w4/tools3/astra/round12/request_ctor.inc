AnimReq::AnimReq(u16 id, u32 arg, bool flag) : mArg(arg), mFlag(flag) {
    push(AnimEntry(id));
}
