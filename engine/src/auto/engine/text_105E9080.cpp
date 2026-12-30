// --- repacked from src/auto/engine/text_105E9120.cpp (0x105E9120) ---
class UClass { int x; };
class __declspec(dllimport) UObject {
public:
    char pad[0x28];
    unsigned int ObjectFlags;
    int IsA(UClass* SomeBaseClass) const;
};
extern UClass D_107B4938;
struct Map105E9120 { int Find(UObject* const& Key); };
struct Owner { char pad[0x3eb0]; Map105E9120 M; };
struct Obj105E9120 { char pad[0x70]; Owner* Ow; int func_105E9120(UObject* Obj); };
int Obj105E9120::func_105E9120(UObject* Obj) {
    if (Obj && Obj->IsA(&D_107B4938)) {
        if ((Obj->ObjectFlags & 5) == 0)
            return Ow->M.Find(Obj) != 0;
    }
    return 1;
}
