/* Engine Shard A Wave 6 - 100.0% TArray::operator= */
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};
struct Elem_10425770 { int d[4]; };
class Arr_10425770 : public FArray {
public:
    Arr_10425770& Copy(const Arr_10425770& Other) {
        if (this != &Other) {
            Empty(sizeof(Elem_10425770), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int idx = Add(1, sizeof(Elem_10425770));
                Elem_10425770* dst = (Elem_10425770*)Data + idx;
                if (dst)
                    *dst = ((Elem_10425770*)Other.Data)[i];
            }
        }
        return *this;
    }
};
Arr_10425770& __fastcall func_10425770(Arr_10425770* self, int edx, const Arr_10425770& o) {
    return self->Copy(o);
}
