// --- repacked from src/auto/engine/text_105D62E0.cpp (0x105D62E0) ---
class __declspec(dllimport) FOutputDevice {
public:
    void Logf(const wchar_t* Fmt, ...);
};
extern __declspec(dllimport) FOutputDevice* GLog;
extern wchar_t* D_10672CA8;
class __declspec(dllimport) UObject {
public:
    char pad[0xb0];
    int fB0;
    int fB4;
    float fB8;
    const wchar_t* GetName() const;
    int func_105D62E0(int A, float B, int C, const wchar_t* Err);
};
int UObject::func_105D62E0(int A, float B, int C, const wchar_t* Err) {
    if (Err) {
        GLog->Logf((const wchar_t*)&D_10672CA8, Err, GetName());
        return 0;
    }
    fB0 = A;
    fB8 = B;
    return 1;
}
