class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int Add(int Count, int ElementSize);
};
struct S28 { int d[7]; };
struct S104536C0 : public FArray {
    int func_104536C0(const S28& v);
};
int S104536C0::func_104536C0(const S28& v) {
    int i = Add(1, sizeof(S28));
    ((S28*)Data)[i] = v;
    return i;
}
