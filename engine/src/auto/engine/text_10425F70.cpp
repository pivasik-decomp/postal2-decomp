/* Engine Shard A Wave 6 - 100.0% TArray::operator= */
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};
struct Elem_10425F70 { int d[4]; };
class Arr_10425F70 : public FArray {
public:
    Arr_10425F70& Copy(const Arr_10425F70& Other) {
        if (this != &Other) {
            Empty(sizeof(Elem_10425F70), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int idx = Add(1, sizeof(Elem_10425F70));
                Elem_10425F70* dst = (Elem_10425F70*)Data + idx;
                if (dst)
                    *dst = ((Elem_10425F70*)Other.Data)[i];
            }
        }
        return *this;
    }
};
Arr_10425F70& __fastcall func_10425F70(Arr_10425F70* self, int edx, const Arr_10425F70& o) {
    return self->Copy(o);
}
