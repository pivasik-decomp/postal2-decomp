enum EName { NAME_None = 0 };
class FName {
public:
    int Index;
    __declspec(dllimport) FName(EName);
    __declspec(dllimport) FName(const FName&);
};
class FVector {
public:
    float X, Y, Z;
    FVector() {}
    FVector(float x, float y, float z) : X(x), Y(y), Z(z) {}
    __declspec(dllimport) FVector operator*(const FVector&) const;
};
struct Sub55F6F0 {
    char pad[0xe0];
    FVector loc;
};
class UObject {
public:
    __declspec(dllimport) int IsProbing(FName);
};
struct Obj55F6F0 : public UObject {
    char pad[0x268];
    Sub55F6F0* sub;
    int func_1055F460(FVector, void*, float, FVector*);
    void func_10469720(void*, int, int, FVector, FVector, int);
    void func_1055F6F0(void* a, int b, int c, FVector v2, float f, int x, int y, int z);
};
void Obj55F6F0::func_1055F6F0(void* a, int b, int c, FVector v2, float f, int x, int y, int z) {
    FVector scale(1.f, 1.f, 1.f);
    if (sub && IsProbing(FName((EName)0x15e))) {
        if (func_1055F460(sub->loc, a, f, &scale)) {
            func_10469720(a, b, c, sub->loc, v2 * scale, x);
        }
    }
}
