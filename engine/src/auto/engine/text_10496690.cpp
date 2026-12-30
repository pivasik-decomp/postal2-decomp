class FName { public: int Index; __declspec(dllimport) int operator!=(const FName& Other) const; };
struct FKey {
    FName Name;
    unsigned int Bits : 1;
    unsigned char B0;
    unsigned char B1;
};
extern "C" int __cdecl func_10496690(FKey A, FKey B) {
    return A.Name != B.Name || A.B0 != B.B0 || A.Bits != B.Bits || A.B1 != B.B1;
}
