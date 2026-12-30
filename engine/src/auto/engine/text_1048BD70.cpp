inline void* operator new(unsigned int, void* p) { return p; }
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack = 0);
    int Add(int Count, int ElementSize);
};
struct TArr1048BD70 : public FArray {
    TArr1048BD70& func_1048BD70(const TArr1048BD70& Other);
};
TArr1048BD70& TArr1048BD70::func_1048BD70(const TArr1048BD70& Other) {
    if (this != &Other) {
        Empty(4, Other.ArrayNum);
        for (int i = 0; i < Other.ArrayNum; i++) {
            int Idx = Add(1, 4);
            void* p = (void*)((char*)Data + Idx * 4);
            if (p)
                new(p) void*(((void**)Other.Data)[i]);
        }
    }
    return *this;
}
