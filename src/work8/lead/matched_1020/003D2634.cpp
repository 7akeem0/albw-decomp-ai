namespace nn { namespace dbm { namespace RomPathTool {
struct RomEntryName { int length; const unsigned short* name; };
class PathParser {
public:
  int GetNextDirectoryName(RomEntryName* out);
private:
  const unsigned short* mStart;
  const unsigned short* mEnd;
  const unsigned short* mCur;
  bool mDone;
};
int PathParser::GetNextDirectoryName(RomEntryName* out) {
  out->length = mEnd - mStart;
  out->name = mStart;
  mStart = mCur;
  unsigned len = 0;
  for (;;) {
    unsigned short c = mStart[len];
    if (c == '/') {
      if (len >= 0x100) return 0xE0E046C8;
      mEnd = mStart + len;
      mCur = mEnd + 1;
      while (*mCur == '/') mCur++;
      if (*mCur == 0) mDone = true;
      break;
    }
    if (c == 0) {
      mDone = true;
      mEnd = mCur = mStart + len;
      break;
    }
    len++;
  }
  return 0;
}
}}}
