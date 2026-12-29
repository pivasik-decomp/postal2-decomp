/* Engine Shard A Wave 6 - 100.0% TArray::operator= */
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};
struct Elem_104237F0 { int d[3]; };
class Arr_104237F0 : public FArray {
public:
    Arr_104237F0& Copy(const Arr_104237F0& Other) {
        if (this != &Other) {
            Empty(sizeof(Elem_104237F0), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int idx = Add(1, sizeof(Elem_104237F0));
                Elem_104237F0* dst = (Elem_104237F0*)Data + idx;
                if (dst)
                    *dst = ((Elem_104237F0*)Other.Data)[i];
            }
        }
        return *this;
    }
};
Arr_104237F0& __fastcall func_104237F0(Arr_104237F0* self, int edx, const Arr_104237F0& o) {
    return self->Copy(o);
}
