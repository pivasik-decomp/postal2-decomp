class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int Add(int Count, int ElementSize);
};
struct FVector { float X, Y, Z; };
struct S10453750 : public FArray {
    int func_10453750(const FVector& v);
};
int S10453750::func_10453750(const FVector& v) {
    int i = Add(1, 12);
    ((FVector*)Data)[i] = v;
    return i;
}
