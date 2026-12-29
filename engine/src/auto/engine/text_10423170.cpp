/* Engine Shard A Wave 6 - 100.0% TArray::operator= */
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};
struct Elem_10423170 { int d[2]; };
class Arr_10423170 : public FArray {
public:
    Arr_10423170& Copy(const Arr_10423170& Other) {
        if (this != &Other) {
            Empty(sizeof(Elem_10423170), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int idx = Add(1, sizeof(Elem_10423170));
                Elem_10423170* dst = (Elem_10423170*)Data + idx;
                if (dst)
                    *dst = ((Elem_10423170*)Other.Data)[i];
            }
        }
        return *this;
    }
};
Arr_10423170& __fastcall func_10423170(Arr_10423170* self, int edx, const Arr_10423170& o) {
    return self->Copy(o);
}
