namespace sead {
class Random {
public:
  void init(unsigned seed);
private:
  unsigned mX, mY, mZ, mW;
};
void Random::init(unsigned seed) {
  mX = 0x6C078965u * (seed ^ (seed >> 30)) + 1;
  mY = 0x6C078965u * (mX ^ (mX >> 30)) + 2;
  mZ = 0x6C078965u * (mY ^ (mY >> 30)) + 3;
  mW = 0x6C078965u * (mZ ^ (mZ >> 30)) + 4;
}
}
