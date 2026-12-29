/* Engine Shard A Wave 6 - 100.0% TArray::operator= */
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};
struct Elem_10424250 { int d[11]; };
class Arr_10424250 : public FArray {
public:
    Arr_10424250& Copy(const Arr_10424250& Other) {
        if (this != &Other) {
            Empty(sizeof(Elem_10424250), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int idx = Add(1, sizeof(Elem_10424250));
                Elem_10424250* dst = (Elem_10424250*)Data + idx;
                if (dst)
                    *dst = ((Elem_10424250*)Other.Data)[i];
            }
        }
        return *this;
    }
};
Arr_10424250& __fastcall func_10424250(Arr_10424250* self, int edx, const Arr_10424250& o) {
    return self->Copy(o);
}
