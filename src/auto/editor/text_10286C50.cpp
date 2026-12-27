#include "common.h"


class FName { public: int Index; __declspec(dllimport) FName(); __declspec(dllimport) const wchar_t* operator*() const; };
extern "C" const wchar_t* (__thiscall* _imp__FName_Deref)(const FName*);
class UObject { public: __declspec(dllimport) const FName GetFName() const; };
extern "C" const FName* (__thiscall* _imp__UObject_GetFName)(const UObject*,FName*);
__declspec(dllimport) int appStricmp(const wchar_t*,const wchar_t*);
extern const wchar_t D_102D1C04[], D_102D1C14[], D_102D1C24[];
extern int D_10309D38[];
struct Value { int Kind; char pad04[8]; UObject* Object; };
__forceinline const wchar_t* NameText(const FName& n){return _imp__FName_Deref(&n);}
__forceinline int valueKind(Value* v,FName* temp) {
    if(v->Kind==10 && appStricmp(_imp__FName_Deref(_imp__UObject_GetFName(v->Object,temp)),D_102D1C04)==0) return 11;
    if(v->Kind==10 && appStricmp(_imp__FName_Deref(_imp__UObject_GetFName(v->Object,temp)),D_102D1C14)==0) return 9;
    if(v->Kind==10 && appStricmp(_imp__FName_Deref(_imp__UObject_GetFName(v->Object,temp)),D_102D1C24)==0) return 12;
    return v->Kind;
}
int func_10286C50(Value* a,Value* b) {
    Value* first=a;unsigned scratch;const int ka=valueKind(first,reinterpret_cast<FName*>(&scratch)),kb=valueKind(b,reinterpret_cast<FName*>(&scratch));
    return D_10309D38[ka*14+kb];
}

