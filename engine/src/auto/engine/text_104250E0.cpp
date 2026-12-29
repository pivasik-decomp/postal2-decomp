/* Engine Shard A Wave 6 - 100.0% TArray::operator= */
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};
struct Elem_104250E0 { int d[11]; };
class Arr_104250E0 : public FArray {
public:
    Arr_104250E0& Copy(const Arr_104250E0& Other) {
        if (this != &Other) {
            Empty(sizeof(Elem_104250E0), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int idx = Add(1, sizeof(Elem_104250E0));
                Elem_104250E0* dst = (Elem_104250E0*)Data + idx;
                if (dst)
                    *dst = ((Elem_104250E0*)Other.Data)[i];
            }
        }
        return *this;
    }
};
Arr_104250E0& __fastcall func_104250E0(Arr_104250E0* self, int edx, const Arr_104250E0& o) {
    return self->Copy(o);
}
