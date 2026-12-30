extern "C" __declspec(dllimport) int __cdecl fflush(void* Stream);

class FBuf105B3C70 {
public:
    char pad0[0x50 - 4];
    void* Myfile;
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int overflow(int Meta);
    int __thiscall sync();
};

int __thiscall FBuf105B3C70::sync() {
    return (!Myfile || overflow(-1) == -1 || 0 <= fflush(Myfile)) ? 0 : -1;
}
