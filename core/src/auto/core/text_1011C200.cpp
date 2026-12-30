
struct FMalloc {
    virtual void* Malloc(int Count, const wchar_t* Tag);
    virtual void* Realloc(void* Original, int Count, const wchar_t* Tag);
    virtual void Free(void* Original);
};
extern FMalloc* GMalloc;
void appFree(void* Original) {
    GMalloc->Free(Original);
}
