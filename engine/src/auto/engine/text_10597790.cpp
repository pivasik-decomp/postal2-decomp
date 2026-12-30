// --- repacked from src/auto/engine/text_10597D50.cpp (0x10597D50) ---
struct FVector { float X, Y, Z; };
class __declspec(dllimport) FArray {
public:
    void* Data; int Num; int Max;
    int Add(int Count, int ElementSize);
};
struct TArrVec : public FArray {
    void func_10597D50(const FVector& V);
};
void TArrVec::func_10597D50(const FVector& V) {
    int Idx = Add(1, sizeof(FVector));
    ((FVector*)Data)[Idx] = V;
}
