class FMalloc {
public:
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
extern __declspec(dllimport) FMalloc* GMalloc;
void* AppMalloc(unsigned int Count, const wchar_t* Tag) {
    return GMalloc->Malloc(Count, Tag);
}
