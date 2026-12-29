class FMalloc {
public:
    virtual void* Malloc(unsigned long Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned long Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};

__declspec(dllimport) extern FMalloc* GMalloc;

class UObject {
public:
    __declspec(dllimport) static void operator delete(void* Object, unsigned int Size);
};

extern "C" void __fastcall func_10012CF0(void* Self);
extern "C" void __stdcall func_1002AEBE(void* Ptr, unsigned int Size, int Count, void (__fastcall *Dtor)(void*));

class UD3DRenderDevice : public UObject {
public:
    unsigned char pad[0x309c8];
    void* VectorDeletingDtor(unsigned int Flags);
};

void* UD3DRenderDevice::VectorDeletingDtor(unsigned int Flags) {
    if (Flags & 2) {
        int* pCount = (int*)((unsigned char*)this - 4);
        func_1002AEBE(this, sizeof(UD3DRenderDevice), *pCount, func_10012CF0);
        if (Flags & 1)
            GMalloc->Free(pCount);
        return pCount;
    }
    func_10012CF0(this);
    if (Flags & 1)
        UObject::operator delete(this, sizeof(UD3DRenderDevice));
    return this;
}
