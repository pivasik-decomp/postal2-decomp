/* Engine Shard A Wave 6 - 100.0% TArray::operator= */
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};
struct Elem_10423D30 { int d[5]; };
class Arr_10423D30 : public FArray {
public:
    Arr_10423D30& Copy(const Arr_10423D30& Other) {
        if (this != &Other) {
            Empty(sizeof(Elem_10423D30), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int idx = Add(1, sizeof(Elem_10423D30));
                Elem_10423D30* dst = (Elem_10423D30*)Data + idx;
                if (dst)
                    *dst = ((Elem_10423D30*)Other.Data)[i];
            }
        }
        return *this;
    }
};
Arr_10423D30& __fastcall func_10423D30(Arr_10423D30* self, int edx, const Arr_10423D30& o) {
    return self->Copy(o);
}
