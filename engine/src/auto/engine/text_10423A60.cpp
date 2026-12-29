/* Engine Shard A Wave 6 - 100.0% TArray::operator= */
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};
struct Elem_10423A60 { int d[4]; };
class Arr_10423A60 : public FArray {
public:
    Arr_10423A60& Copy(const Arr_10423A60& Other) {
        if (this != &Other) {
            Empty(sizeof(Elem_10423A60), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int idx = Add(1, sizeof(Elem_10423A60));
                Elem_10423A60* dst = (Elem_10423A60*)Data + idx;
                if (dst)
                    *dst = ((Elem_10423A60*)Other.Data)[i];
            }
        }
        return *this;
    }
};
Arr_10423A60& __fastcall func_10423A60(Arr_10423A60* self, int edx, const Arr_10423A60& o) {
    return self->Copy(o);
}
