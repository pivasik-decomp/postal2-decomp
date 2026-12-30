// --- repacked from src/auto/engine/text_105C54A0.cpp (0x105C54A0) ---
class UClass {};
extern UClass D_107B4938;
class __declspec(dllimport) UObject {
public:
    int IsA(UClass* SomeBaseClass) const;
};
UObject* func_105C54A0(UObject* Src) {
    return Src && Src->IsA(&D_107B4938) ? Src : 0;
}
