/* Engine Shard A Wave 6 - 100.0% TArray::operator= */
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};
struct Elem_10424CF0 { int d[11]; };
class Arr_10424CF0 : public FArray {
public:
    Arr_10424CF0& Copy(const Arr_10424CF0& Other) {
        if (this != &Other) {
            Empty(sizeof(Elem_10424CF0), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int idx = Add(1, sizeof(Elem_10424CF0));
                Elem_10424CF0* dst = (Elem_10424CF0*)Data + idx;
                if (dst)
                    *dst = ((Elem_10424CF0*)Other.Data)[i];
            }
        }
        return *this;
    }
};
Arr_10424CF0& __fastcall func_10424CF0(Arr_10424CF0* self, int edx, const Arr_10424CF0& o) {
    return self->Copy(o);
}
