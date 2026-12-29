typedef int INT;
extern "C" void appFailAssert(const char* Expr, const char* File, INT Line);
struct FArray {
    void* Data;
    INT ArrayNum;
    INT ArrayMax;
};
template<class T> struct TArray : public FArray {
    T& Last(INT c);
};
template<class T> T& TArray<T>::Last(INT c) {
    if (c >= ArrayNum)
        appFailAssert("c<ArrayNum", "Core/Inc/UnTemplate.h", 0x1a5);
    return ((T*)Data)[ArrayNum - c - 1];
}
template wchar_t& TArray<wchar_t>::Last(INT c);
