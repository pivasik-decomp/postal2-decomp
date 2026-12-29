/* Engine Shard A Wave 6 - 100.0% TArray::operator= */
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};
struct Elem_10424B10 { int d[9]; };
class Arr_10424B10 : public FArray {
public:
    Arr_10424B10& Copy(const Arr_10424B10& Other) {
        if (this != &Other) {
            Empty(sizeof(Elem_10424B10), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int idx = Add(1, sizeof(Elem_10424B10));
                Elem_10424B10* dst = (Elem_10424B10*)Data + idx;
                if (dst)
                    *dst = ((Elem_10424B10*)Other.Data)[i];
            }
        }
        return *this;
    }
};
Arr_10424B10& __fastcall func_10424B10(Arr_10424B10* self, int edx, const Arr_10424B10& o) {
    return self->Copy(o);
}
