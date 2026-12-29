/* Engine Shard A Wave 6 - 100.0% TArray::operator= */
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};
struct Elem_10422880 { int d[2]; };
class Arr_10422880 : public FArray {
public:
    Arr_10422880& Copy(const Arr_10422880& Other) {
        if (this != &Other) {
            Empty(sizeof(Elem_10422880), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int idx = Add(1, sizeof(Elem_10422880));
                Elem_10422880* dst = (Elem_10422880*)Data + idx;
                if (dst)
                    *dst = ((Elem_10422880*)Other.Data)[i];
            }
        }
        return *this;
    }
};
Arr_10422880& __fastcall func_10422880(Arr_10422880* self, int edx, const Arr_10422880& o) {
    return self->Copy(o);
}
