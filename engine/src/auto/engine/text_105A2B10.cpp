// --- repacked from src/auto/engine/text_105A2EA0.cpp (0x105A2EA0) ---
class FMalloc {
public:
    virtual void v0();
    virtual void v4();
    virtual void Free(void* Original);
};
__declspec(dllimport) extern FMalloc* GMalloc;
struct Str105A2EA0 {
    union { char Buf[16]; char* Ptr; };
    unsigned int Size;
    unsigned int Res;
    void func_105A2EA0();
};
void Str105A2EA0::func_105A2EA0() {
    if (Res >= 16) {
        GMalloc->Free(Ptr);
    }
    Res = 15;
    Size = 0;
    Buf[0] = 0;
}
