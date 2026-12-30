class __declspec(dllimport) FArray {
public:
    void Shrink(int ElementSize);
};
struct S10467910 : public FArray {
    void func_10467910();
};
void S10467910::func_10467910() {
    Shrink(1);
}
