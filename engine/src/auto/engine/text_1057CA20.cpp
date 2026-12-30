// --- repacked from src/auto/engine/text_1057CD70.cpp (0x1057CD70) ---
enum EName { NAME_None = 0 };
class __declspec(dllimport) FName {
public:
    int Index;
    FName(EName E);
    int operator==(const FName& Other) const;
    int operator!=(const FName& Other) const;
};
struct Item40 { FName Name; char pad[0x3c]; };
struct Inner {
    char p0[0x198]; Item40* Items; int NumItems;
    char p1[0x2a8 - 0x1a0]; FName* SrcNames; int NumMap; int MaxMap; FName* DstNames;
};
struct Obj1057CD70 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual Inner* v90();
    int func_1057CD70(FName Name);
};
int Obj1057CD70::func_1057CD70(FName Name) {
    Inner* In = v90();
    if (Name != FName(NAME_None)) {
        for (int i = 0; i < In->NumMap; i++) {
            if (Name == In->SrcNames[i]) {
                Name = In->DstNames[i];
                break;
            }
        }
        for (int i = 0; i < v90()->NumItems; i++) {
            FName& N = v90()->Items[i].Name;
            if (N == Name)
                return i;
        }
    }
    return -1;
}
