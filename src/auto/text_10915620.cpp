
class FOutputDevice {
public:
    __declspec(dllimport) void __cdecl Logf(const wchar_t* Fmt, ...);
};
extern __declspec(dllimport) const wchar_t* __cdecl appGetSystemErrorMessage(int Error);
extern "C" __declspec(dllimport) int __stdcall ReadFile_imp(void* hFile, void* lpBuffer, unsigned long nBytes, unsigned long* lpRead, void* lpOverlapped);
extern "C" int __cdecl Min_5620(int A, int B);
extern "C" void __cdecl appMemcpy_5620(void* Dest, const void* Src, int Count);
extern "C" const wchar_t D_109241E0[];
extern "C" const wchar_t D_1092424C[];

class MyArchReader5620 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17();
    virtual void Precache(int HintCount);
    char Pad0[0x2c - 4];
    int ArIsError;
    char Pad1[0x3c - 0x30];
    void* File;
    FOutputDevice* Error;
    int Size;
    int Pos;
    int BufferBase;
    int BufferCount;
    unsigned char Buffer[1024];
    void Serialize(void* V, int Length);
};
void MyArchReader5620::Serialize(void* V, int Length) {
    while (Length > 0) {
        int Copy = Min_5620(Length, BufferBase + BufferCount - Pos);
        if (Copy == 0) {
            if ((unsigned int)Length >= sizeof(Buffer)) {
                unsigned long Count = 0;
                ReadFile_imp(File, V, Length, &Count, 0);
                if (Count != (unsigned long)Length) {
                    ArIsError = 1;
                    Error->Logf(D_109241E0, Count, Length, appGetSystemErrorMessage(0));
                }
                Pos += Length;
                BufferBase += Length;
                return;
            }
            Precache(0x7fffffff);
            Copy = Min_5620(Length, BufferBase + BufferCount - Pos);
            if (Copy <= 0) {
                ArIsError = 1;
                Error->Logf(D_1092424C, Pos, Length, Size);
            }
            if (ArIsError)
                return;
        }
        appMemcpy_5620(V, Buffer + Pos - BufferBase, Copy);
        Pos += Copy;
        Length -= Copy;
        V = (unsigned char*)V + Copy;
    }
}
