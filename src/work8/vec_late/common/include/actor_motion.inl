inline unsigned Random::bounded(unsigned limit) {
    return unsigned(((unsigned long long)func_00111A64() * limit) >> 32);
}

inline void ActorFlags::change(unsigned mask, bool on) {
    if (on) bits |= mask;
    else bits &= ~mask;
}
