/* Engine Shard A Wave 6 - 100.0% TArray::operator= */
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};
struct Elem_10423B60 { int d[10]; };
class Arr_10423B60 : public FArray {
public:
    Arr_10423B60& Copy(const Arr_10423B60& Other) {
        if (this != &Other) {
            Empty(sizeof(Elem_10423B60), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int idx = Add(1, sizeof(Elem_10423B60));
                Elem_10423B60* dst = (Elem_10423B60*)Data + idx;
                if (dst)
                    *dst = ((Elem_10423B60*)Other.Data)[i];
            }
        }
        return *this;
    }
};
Arr_10423B60& __fastcall func_10423B60(Arr_10423B60* self, int edx, const Arr_10423B60& o) {
    return self->Copy(o);
}
