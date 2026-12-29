/* Engine Shard A Wave 6 - 100.0% TArray::operator= */
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};
struct Elem_10425D00 { int d[5]; };
class Arr_10425D00 : public FArray {
public:
    Arr_10425D00& Copy(const Arr_10425D00& Other) {
        if (this != &Other) {
            Empty(sizeof(Elem_10425D00), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int idx = Add(1, sizeof(Elem_10425D00));
                Elem_10425D00* dst = (Elem_10425D00*)Data + idx;
                if (dst)
                    *dst = ((Elem_10425D00*)Other.Data)[i];
            }
        }
        return *this;
    }
};
Arr_10425D00& __fastcall func_10425D00(Arr_10425D00* self, int edx, const Arr_10425D00& o) {
    return self->Copy(o);
}
