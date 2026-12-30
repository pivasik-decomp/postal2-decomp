// --- repacked from src/auto/engine/text_10597710.cpp (0x10597710) ---
class __declspec(dllimport) UObject {
public:
    unsigned long GetIndex() const;
};
unsigned __int64 __cdecl func_10597710(unsigned int Base, UObject* A, UObject* B) {
    unsigned int IdA = A ? A->GetIndex() : 0;
    unsigned __int64 IdB = B ? (unsigned __int64)B->GetIndex() : (unsigned __int64)0;
    return (IdA << 8) + Base + (IdB << 32);
}
