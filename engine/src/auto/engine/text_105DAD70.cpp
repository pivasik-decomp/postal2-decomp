// --- repacked from src/auto/engine/text_105DB9E0.cpp (0x105DB9E0) ---
class UClass;
class __declspec(dllimport) UObject {
public:
    int IsA(UClass* SomeBaseClass) const;
};
class __declspec(dllimport) UBoolProperty : public UObject {
public:
    static UClass* StaticClass();
};
UBoolProperty* func_105DB9E0(UObject* Src) {
    return Src && Src->IsA(UBoolProperty::StaticClass()) ? (UBoolProperty*)Src : 0;
}
