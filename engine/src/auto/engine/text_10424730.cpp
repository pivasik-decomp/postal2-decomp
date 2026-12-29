/* Engine Shard A Wave 6 - 100.0% TArray::operator= */
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};
struct Elem_10424730 { int d[6]; };
class Arr_10424730 : public FArray {
public:
    Arr_10424730& Copy(const Arr_10424730& Other) {
        if (this != &Other) {
            Empty(sizeof(Elem_10424730), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int idx = Add(1, sizeof(Elem_10424730));
                Elem_10424730* dst = (Elem_10424730*)Data + idx;
                if (dst)
                    *dst = ((Elem_10424730*)Other.Data)[i];
            }
        }
        return *this;
    }
};
Arr_10424730& __fastcall func_10424730(Arr_10424730* self, int edx, const Arr_10424730& o) {
    return self->Copy(o);
}
