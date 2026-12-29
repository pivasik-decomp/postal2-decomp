/* Engine Shard A Wave 6 - 100.0% TArray::operator= */
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};

class Arr_10422190 : public FArray {
public:
    Arr_10422190& Copy(const Arr_10422190& Other) {
        if (this != &Other) {
            Empty(sizeof(int), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int idx = Add(1, sizeof(int));
                int* dst = (int*)Data + idx;
                if (dst)
                    *dst = ((int*)Other.Data)[i];
            }
        }
        return *this;
    }
};
Arr_10422190& __fastcall func_10422190(Arr_10422190* self, int edx, const Arr_10422190& o) {
    return self->Copy(o);
}
