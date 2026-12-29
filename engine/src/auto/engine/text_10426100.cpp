/* Engine Shard A Wave 6 - 100.0% TArray::operator= */
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};
struct Elem_10426100 { int d[4]; };
class Arr_10426100 : public FArray {
public:
    Arr_10426100& Copy(const Arr_10426100& Other) {
        if (this != &Other) {
            Empty(sizeof(Elem_10426100), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int idx = Add(1, sizeof(Elem_10426100));
                Elem_10426100* dst = (Elem_10426100*)Data + idx;
                if (dst)
                    *dst = ((Elem_10426100*)Other.Data)[i];
            }
        }
        return *this;
    }
};
Arr_10426100& __fastcall func_10426100(Arr_10426100* self, int edx, const Arr_10426100& o) {
    return self->Copy(o);
}
