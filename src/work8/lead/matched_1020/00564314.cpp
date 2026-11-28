struct PathCursor {
    char prefix[8];
    const unsigned short* component;

    bool isTrailingSlash() const { const unsigned short* p = component; return !p[0] && p[-1] == '/'; }
    bool isCurrent() const { const unsigned short* p = component; return p[0] == '.' && !p[1]; }
    bool isParent() const { const unsigned short* p = component; return p[0] == '.' && p[1] == '.' && !p[2]; }
};
extern "C" bool func_00564314(const PathCursor* self)
{
    return self->isTrailingSlash() || self->isCurrent() || self->isParent();
}
