/* Engine Shard A Wave 6 - 100.0% TArray::operator= */
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};
struct Elem_10423330 { int d[16]; };
class Arr_10423330 : public FArray {
public:
    Arr_10423330& Copy(const Arr_10423330& Other) {
        if (this != &Other) {
            Empty(sizeof(Elem_10423330), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int idx = Add(1, sizeof(Elem_10423330));
                Elem_10423330* dst = (Elem_10423330*)Data + idx;
                if (dst)
                    *dst = ((Elem_10423330*)Other.Data)[i];
            }
        }
        return *this;
    }
};
Arr_10423330& __fastcall func_10423330(Arr_10423330* self, int edx, const Arr_10423330& o) {
    return self->Copy(o);
}
