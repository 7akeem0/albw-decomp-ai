namespace nn { namespace fs { namespace CTR { namespace MPCore { namespace detail {
void LatencyEmulation(bool enabled);

class IFile {
public:
    virtual unsigned Read(int*, long long, void*, unsigned) = 0;
    virtual unsigned Write(int*, long long, const void*, unsigned, bool) = 0;
};

class UserFileSystem {
public:
    static unsigned TryWriteFile(int* written, void* file, long long offset,
                                 const void* data, unsigned size, bool flush);
};

unsigned UserFileSystem::TryWriteFile(int* written, void* file, long long offset,
                                      const void* data, unsigned size, bool flush)
{
    if (!written || !file || !data)
        return 0xE0E046BC;
    LatencyEmulation(false);
    return static_cast<IFile*>(file)->Write(written, offset, data, size, flush);
}
} } } } }
