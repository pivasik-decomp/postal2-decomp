struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int Add(int Count, int ElementSize);
};

struct S {
    char pad[0x24];
    S* CopyCtor(const S& o);
};

template<typename T>
struct TArray : public FArray {
    void Empty(int Slack = 0);
    TArray<T>& operator=(const TArray<T>& Other) {
        if (this != &Other) {
            Empty(Other.ArrayNum);
            if (0) {
            } else {
                for (int i = 0; i < Other.ArrayNum; i++) {
                    int idx = Add(1, sizeof(T));
                    T* dst = (T*)Data + idx;
                    T* res;
                    if (dst) {
                        const T& s = *((T*)Other.Data + i);
                        res = dst->CopyCtor(s);
                    } else {
                        res = 0;
                    }
                }
            }
        }
        return *this;
    }
};

template TArray<S>& TArray<S>::operator=(const TArray<S>&);
