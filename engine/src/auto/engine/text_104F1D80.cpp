__declspec(dllimport) extern unsigned long GUglyHackFlags;
class FArchive;
class UObject {
public:
    __declspec(dllimport) virtual void Serialize(FArchive& Ar);
    void __thiscall func_104F1D80(FArchive& Ar);
};
void UObject::func_104F1D80(FArchive& Ar) {
    if (!(GUglyHackFlags & 8))
        UObject::Serialize(Ar);
}
