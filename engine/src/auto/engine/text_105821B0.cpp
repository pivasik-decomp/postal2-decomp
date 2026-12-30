// --- repacked from src/auto/engine/text_105827A0.cpp (0x105827A0) ---
extern wchar_t D_10672E28[];
class __declspec(dllimport) FName { public: int Index; };
class __declspec(dllimport) FOutputDevice {
public:
    void __cdecl Logf(const wchar_t* Fmt, ...);
};
__declspec(dllimport) extern FOutputDevice* GLog;
class __declspec(dllimport) UObject {
public:
    const wchar_t* GetName() const;
};
struct Item70 {
    char p0[0x48];
    int f48;
    float f4c;
    float f50;
    float f54;
    char p58[0x0c];
    int f64;
    char p68[0x08];
};
struct Obj105827A0 : public UObject {
    char p0[0xf4];
    Item70* Items;
    int CheckIdx(int Idx);
    int FindBone(FName Name);
    int func_105827A0(int Idx, float A, float B, float C, FName Name, int Flag);
};
int Obj105827A0::func_105827A0(int Idx, float A, float B, float C, FName Name, int Flag) {
    if (!CheckIdx(Idx))
        return 0;
    if (!Idx) {
        GLog->Logf(D_10672E28, GetName());
        return 0;
    }
    int Bone = FindBone(Name);
    if (Bone < 0)
        Bone = 0;
    Item70* Item = &Items[Idx];
    Item->f4c = A;
    Item->f50 = B <= 1.0f ? B : 1.0f;
    Item->f54 = C <= 1.0f ? C : 1.0f;
    Item->f64 = Bone;
    Item->f48 = Flag != 0;
    return 1;
}
