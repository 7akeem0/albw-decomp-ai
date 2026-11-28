extern unsigned func_001FEA20(unsigned, unsigned);
extern unsigned func_001FE944(unsigned, unsigned);
unsigned func_0055DB00(unsigned command, unsigned destination)
{
  unsigned argument, entry, table, index, flags, opcode, callback, result;
  unsigned values, resultWithValue;
  float primary, secondary;
  table = (destination + 0x1400) + 0x58;
  index = *(unsigned *)((char *)command + 0xC);
  primary = *(float *)((char *)command + 0x18);
  flags = *(unsigned *)((char *)command + 0x10);
  entry = table;
  secondary = *(float *)((char *)command + 0x1C);
  argument = *(unsigned *)((char *)command + 0x14);
  if (index < 6) {
    entry = table + (((index + (index << 1)) + (index << 4)) << 2);
  }
  if ((flags & 0x20000) != 0) {
    return func_001FEA20(entry, (unsigned short)flags);
  }
  if ((flags & 0x40000) != 0) {
    resultWithValue = func_001FE944(entry, (unsigned short)flags);
    *(float *)((char *)entry + 0x20) = primary;
    return resultWithValue;
  }
  opcode = (unsigned short)flags;
  callback = *(unsigned *)((char *)*(unsigned *)((char *)entry) + 4);
  result = ((unsigned (*)(unsigned, unsigned, unsigned, unsigned))callback)(entry, opcode, argument, flags);
  values = entry + 0x18;
  *(float *)((char *)values) = primary;
  *(float *)((char *)values + 4) = secondary;
  return result;
}
