enum EFindName { FNAME_Find = 0, FNAME_Add = 1 };
class __declspec(dllimport) FName {
public:
    int Index;
    FName(const wchar_t*, EFindName);
    FName(const FName&);
};
class UFunction;
class UObject {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void ProcessEvent(UFunction*, void*, void*);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName, int);
};

extern wchar_t D_1064EA88[];
void __fastcall func_1046C6F0(UObject* self, int edx) {
    self->ProcessEvent(self->FindFunctionChecked(FName(D_1064EA88, FNAME_Add), 0), 0, 0);
}
