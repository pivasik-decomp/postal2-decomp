/* Engine Shard A Wave 6 - 100.0% TArray::operator= */
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};
struct Elem_10423450 { int d[2]; };
class Arr_10423450 : public FArray {
public:
    Arr_10423450& Copy(const Arr_10423450& Other) {
        if (this != &Other) {
            Empty(sizeof(Elem_10423450), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int idx = Add(1, sizeof(Elem_10423450));
                Elem_10423450* dst = (Elem_10423450*)Data + idx;
                if (dst)
                    *dst = ((Elem_10423450*)Other.Data)[i];
            }
        }
        return *this;
    }
};
Arr_10423450& __fastcall func_10423450(Arr_10423450* self, int edx, const Arr_10423450& o) {
    return self->Copy(o);
}
