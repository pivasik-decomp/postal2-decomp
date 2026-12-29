/* Engine Shard A Wave 6 - 100.0% TArray::operator= */
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};

class Arr_10425260 : public FArray {
public:
    Arr_10425260& Copy(const Arr_10425260& Other) {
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
Arr_10425260& __fastcall func_10425260(Arr_10425260* self, int edx, const Arr_10425260& o) {
    return self->Copy(o);
}
