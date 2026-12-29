/* Batch 230 - IsA check (40 B) */
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
extern "C" UClass D_1091D770;

extern "C" int __fastcall func_104AAC70(void* self, int edx, UObject* Obj) {
    if (Obj && Obj->IsA(&D_1091D770))
        return 1;
    return 0;
}
