class FMalloc {
public:
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
extern "C" void __fastcall func_10027F70(void* self);
extern "C" void* __fastcall func_1001BE00(void* self, int /*edx*/, unsigned int Flags) {
    func_10027F70(self);
    if (Flags & 1)
        GMalloc->Free(self);
    return self;
}
