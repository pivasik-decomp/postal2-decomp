class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Empty(int ElementSize, int Slack);
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct Elem12 { float x, y, z; };
struct Arr12 : FArray {
    Arr12& Copy(const Arr12& Other);
};
Arr12& Arr12::Copy(const Arr12& Other) {
    if (this != &Other) {
        Empty(sizeof(Elem12), Other.ArrayNum);
        for (int i = 0; i < Other.ArrayNum; i++) {
            int idx = Add(1, sizeof(Elem12));
            Elem12* dst = &((Elem12*)Data)[idx];
            if (dst)
                *dst = ((Elem12*)Other.Data)[i];
        }
    }
    return *this;
}
