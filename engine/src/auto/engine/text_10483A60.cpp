class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
class FOutputDevice {
public:
    __declspec(dllimport) void __cdecl Logf(const wchar_t* Fmt, ...);
};
__declspec(dllimport) extern FOutputDevice* GLog;
extern "C" const wchar_t D_10655E30[];
class FArchive {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int TotalSize();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void Serialize(void* V);
};
struct BufObj {
    char pad[0xd0];
    FArray Arr;
};
struct Obj {
    int pad0;
    BufObj* Buf;
    int __thiscall func_10483A60(int unused, FArchive* Ar);
};
int Obj::func_10483A60(int unused, FArchive* Ar) {
    int n = Buf->Arr.ArrayNum;
    if (Ar->TotalSize() > n) {
        int m = Buf->Arr.ArrayNum;
        int diff = Ar->TotalSize() - m;
        Buf->Arr.Add(diff, 1);
        GLog->Logf(D_10655E30, Buf->Arr.ArrayNum);
    }
    Ar->Serialize(Buf->Arr.Data);
    return 0;
}
