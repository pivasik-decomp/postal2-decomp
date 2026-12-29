/* Engine Shard A - 100.0% match */
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int Add(int Count, int ElementSize);
};
class FByteArray : public FArray {
public:
    FByteArray& Append(const FByteArray& Other) {
        if (this != &Other) {
            for (int i = 0; i < Other.ArrayNum; i++) {
                int idx = Add(1, 1);
                unsigned char* dst = (unsigned char*)Data + idx;
                if (dst)
                    *dst = ((unsigned char*)Other.Data)[i];
            }
        }
        return *this;
    }
};
FByteArray& __fastcall func_1043EB90(FByteArray* self, int edx, const FByteArray& o) {
    return self->Append(o);
}
