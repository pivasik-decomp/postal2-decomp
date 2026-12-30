class __declspec(dllimport) FName {
public:
    int Index;
    const wchar_t* operator*() const;
};
class __declspec(dllimport) FRotator {
public:
    int Pitch, Yaw, Roll;
    FRotator(int P, int Y, int R);
};
class __declspec(dllimport) FOutputDevice {
public:
    void __cdecl Logf(const wchar_t* Fmt, ...);
};
__declspec(dllimport) extern FOutputDevice* GLog;
extern wchar_t D_10672F58[];
struct Obj105778D0 {
    int FindBone(FName Name);
    FRotator GetBoneRot(int Bone, int Space);
    FRotator func_105778D0(FName Name, int Space);
};
FRotator Obj105778D0::func_105778D0(FName Name, int Space) {
    int Bone = FindBone(Name);
    if (Bone < 0) {
        GLog->Logf(D_10672F58, *Name);
        return FRotator(0, 0, 0);
    }
    return GetBoneRot(Bone, Space);
}
