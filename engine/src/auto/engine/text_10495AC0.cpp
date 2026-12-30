class UObject {
public:
    __declspec(dllimport) unsigned long GetIndex() const;
};
extern "C" unsigned long __cdecl func_10495AC0(const UObject* Obj) {
    return Obj ? Obj->GetIndex() : 0;
}
