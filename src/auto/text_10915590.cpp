
class __declspec(dllimport) FOutputDevice {
public:
    void Logf(const wchar_t* Fmt, ...);
};
__declspec(dllimport) const wchar_t* LocalizeError(const char* Key, const wchar_t* Section, const wchar_t* Filename);
extern "C" __declspec(dllimport) unsigned long __stdcall SetFilePointer(void* hFile, long lDistanceToMove, long* lpDistanceToMoveHigh, unsigned long dwMoveMethod);
extern const char StrSeekFailed[];
extern const wchar_t StrCore[];

class FArchFileWriter {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual void Flush();
    char pad[0x28];
    int ArIsError;
    char pad2[0x0c];
    void* File;
    FOutputDevice* Error;
    int Pos;
    void Seek(int InPos) {
        Flush();
        if (SetFilePointer(File, InPos, 0, 0) == 0xffffffff) {
            ArIsError = 1;
            Error->Logf(LocalizeError(StrSeekFailed, StrCore, 0));
        }
        Pos = InPos;
    }
};
void force_5590(FArchFileWriter* w, int p) { w->Seek(p); }
