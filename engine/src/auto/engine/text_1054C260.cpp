
class UObject {
public:
    __declspec(dllimport) unsigned long GetIndex() const;
};
extern "C" unsigned __int64 __cdecl func_1054C260(unsigned int A, unsigned int B, unsigned int C, UObject* Obj) {
    unsigned __int64 Id = Obj ? (unsigned __int64)Obj->GetIndex() : 0; unsigned int Low = ((B << 8) + C) << 8; return Low + A + (Id << 32);
}
