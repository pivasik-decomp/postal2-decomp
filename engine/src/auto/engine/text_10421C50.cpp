/* Engine Shard A Wave 6 - 100.0% TArray::operator= */
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};
struct Elem_10421C50 { unsigned char d[2]; };
class Arr_10421C50 : public FArray {
public:
    Arr_10421C50& Copy(const Arr_10421C50& Other) {
        if (this != &Other) {
            Empty(sizeof(Elem_10421C50), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int idx = Add(1, sizeof(Elem_10421C50));
                Elem_10421C50* dst = (Elem_10421C50*)Data + idx;
                if (dst)
                    *dst = ((Elem_10421C50*)Other.Data)[i];
            }
        }
        return *this;
    }
};
Arr_10421C50& __fastcall func_10421C50(Arr_10421C50* self, int edx, const Arr_10421C50& o) {
    return self->Copy(o);
}
