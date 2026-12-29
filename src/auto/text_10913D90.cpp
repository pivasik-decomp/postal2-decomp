
class FOutputDevice {
public:
    __declspec(dllimport) void __cdecl Logf(const wchar_t* Fmt, ...);
};
extern __declspec(dllimport) const wchar_t* __cdecl appGetSystemErrorMessage(int Error);
extern "C" __declspec(dllimport) int __stdcall ReadFile_imp(void* hFile, void* lpBuffer, unsigned long nBytes, unsigned long* lpRead, void* lpOverlapped);
extern "C" int __cdecl Min_3D90(int A, int B);
extern "C" const wchar_t D_10924080[];

class MyArchReader3D90 {
public:
    char Pad0[0x2c];
    int ArIsError;
    char Pad1[0x3c - 0x30];
    void* File;
    FOutputDevice* Error;
    int Size;
    int Pos;
    int BufferBase;
    int BufferCount;
    unsigned char Buffer[1024];
    void Precache(int HintCount);
};
void MyArchReader3D90::Precache(int HintCount) {
    BufferBase = Pos;
    BufferCount = Min_3D90(Min_3D90(HintCount, 1024 - (Pos & 0x3ff)), Size - Pos);
    unsigned long Count = 0;
    ReadFile_imp(File, Buffer, BufferCount, &Count, 0);
    if (Count != (unsigned long)BufferCount) {
        ArIsError = 1;
        Error->Logf(D_10924080, Count, BufferCount, appGetSystemErrorMessage(0));
    }
}
