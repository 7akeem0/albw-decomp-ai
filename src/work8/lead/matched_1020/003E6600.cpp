struct BlockFileHeader {
    unsigned magic;
    unsigned short byteOrder;
    unsigned version;
    unsigned fileSize;
    unsigned short blockCount;

    bool f_003E6600(unsigned requiredMagic, unsigned supportedVersion,
                    unsigned requiredBlocks) const;
};

bool BlockFileHeader::f_003E6600(unsigned requiredMagic, unsigned supportedVersion,
                                 unsigned requiredBlocks) const
{
    if (magic != requiredMagic || byteOrder != 0xfeff)
        return false;
    const unsigned formatVersion = version;
    if ((supportedVersion >> 24) != (formatVersion >> 24))
        return false;
    if (static_cast<unsigned char>(supportedVersion >> 16) <
        static_cast<unsigned char>(formatVersion >> 16))
        return false;
    if (static_cast<unsigned char>(supportedVersion) >
        static_cast<unsigned char>(formatVersion))
        return false;
    return fileSize >= 0x14 + 8 * requiredBlocks && blockCount >= requiredBlocks;
}
