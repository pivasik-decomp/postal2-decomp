/* Engine Shard A Wave 6 - 100.0% TArray::operator= */
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};
struct Elem_104231F0 { int d[3]; };
class Arr_104231F0 : public FArray {
public:
    Arr_104231F0& Copy(const Arr_104231F0& Other) {
        if (this != &Other) {
            Empty(sizeof(Elem_104231F0), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int idx = Add(1, sizeof(Elem_104231F0));
                Elem_104231F0* dst = (Elem_104231F0*)Data + idx;
                if (dst)
                    *dst = ((Elem_104231F0*)Other.Data)[i];
            }
        }
        return *this;
    }
};
Arr_104231F0& __fastcall func_104231F0(Arr_104231F0* self, int edx, const Arr_104231F0& o) {
    return self->Copy(o);
}
