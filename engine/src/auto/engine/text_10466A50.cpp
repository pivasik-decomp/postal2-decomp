__declspec(dllimport) extern int GIsOpenGL;
struct FColor {
    unsigned char B, G, R, A;
    FColor(unsigned char b, unsigned char g, unsigned char r, unsigned char a) : B(b), G(g), R(r), A(a) {}
    FColor __thiscall func_10466A50() const;
};
FColor FColor::func_10466A50() const {
    if (GIsOpenGL)
        return FColor(R, G, B, A);
    return *this;
}
