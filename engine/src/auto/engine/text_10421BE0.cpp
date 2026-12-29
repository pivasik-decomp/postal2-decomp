/* Engine Shard A Wave 6 - 100.0% TArray::operator= */
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};

class Arr_10421BE0 : public FArray {
public:
    Arr_10421BE0& Copy(const Arr_10421BE0& Other) {
        if (this != &Other) {
            Empty(sizeof(unsigned char), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int idx = Add(1, sizeof(unsigned char));
                unsigned char* dst = (unsigned char*)Data + idx;
                if (dst)
                    *dst = ((unsigned char*)Other.Data)[i];
            }
        }
        return *this;
    }
};
Arr_10421BE0& __fastcall func_10421BE0(Arr_10421BE0* self, int edx, const Arr_10421BE0& o) {
    return self->Copy(o);
}
