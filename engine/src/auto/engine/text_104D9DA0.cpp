
class UObject {
public:
    __declspec(dllimport) unsigned long GetIndex() const;
};
extern "C" unsigned __int64 __cdecl func_104D9DA0(int Base, UObject* Obj) {
    unsigned __int64 Id = Obj ? (unsigned __int64)Obj->GetIndex() : 0; return Base + (Id << 8);
}
