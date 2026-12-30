extern wchar_t D_10672B98[];
class __declspec(dllimport) FName {
public:
    int Index;
    int operator==(const FName& Other) const;
};
class __declspec(dllimport) FOutputDevice {
public:
    void __cdecl Logf(const wchar_t* Fmt, ...);
};
__declspec(dllimport) extern FOutputDevice* GLog;
class __declspec(dllimport) UObject {
public:
    const wchar_t* GetName() const;
};
class __declspec(dllimport) FArray {
public:
    void* Data;
    int Num;
    int Max;
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};
struct Bone40 { FName Name; char pad[0x3c]; };
struct Name0C { FName Name; char pad[0x08]; };
struct ObjA : public UObject {
    char pad[0x198];
    Bone40* Bones;
    int NumBones;
};
struct ObjB : public UObject {
    char pad[0x2c];
    Name0C* Names;
    int NumNames;
};
int __cdecl func_1057C8E0(ObjA* A, ObjB* B, FArray* Out) {
    int Matched = 0;
    Out->Empty(sizeof(int), 0);
    Out->Add(A->NumBones, sizeof(int));
    for (int i = 0; i < A->NumBones; i++) {
        ((int*)Out->Data)[i] = -1;
        for (int j = 0; j < B->NumNames; j++) {
            if (A->Bones[i].Name == B->Names[j].Name) {
                ((int*)Out->Data)[i] = j;
                Matched++;
                break;
            }
        }
    }
    if (!Matched)
        GLog->Logf(D_10672B98, B->GetName(), A->GetName());
    return Matched;
}
