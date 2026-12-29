
class __declspec(dllimport) FOutputDevice {
public:
    void Logf(const wchar_t* Fmt, ...);
};
__declspec(dllimport) const wchar_t* LocalizeError(const char* Key, const wchar_t* Section, const wchar_t* Filename);
extern "C" __declspec(dllimport) int __stdcall WriteFile(void* hFile, const void* lpBuffer, unsigned long nNumberOfBytesToWrite, unsigned long* lpNumberOfBytesWritten, void* lpOverlapped);
extern const char StrWriteFailed[];
extern const wchar_t StrCore[];

class FArchFileWriter {
public:
    char pad[0x2c];
    int ArIsError;
    char pad2[0x0c];
    void* File;
    FOutputDevice* Error;
    int Pos;
    int BufferCount;
    unsigned char Buffer[4096];
    void Flush() {
        if (BufferCount) {
            unsigned long Result = 0;
            if (!WriteFile(File, Buffer, BufferCount, &Result, 0)) {
                ArIsError = 1;
                Error->Logf(LocalizeError(StrWriteFailed, StrCore, 0));
            }
        }
        BufferCount = 0;
    }
};
void force_c1e0(FArchFileWriter* w) { w->Flush(); }
