typedef int INT;
extern "C" void appFailAssert(const char* Expr, const char* File, INT Line);
struct FArray {
    void* Data;
    INT ArrayNum;
    INT ArrayMax;
};
template<class T> struct TArray : public FArray {
    void Remove(INT Index, INT Count);
    T Pop();
};
template<class T> T TArray<T>::Pop() {
    if (ArrayNum <= 0)
        appFailAssert("ArrayNum>0", "Core/Inc/UnTemplate.h", 0x19b);
    T Result = ((T*)Data)[ArrayNum - 1];
    Remove(ArrayNum - 1, 1);
    return Result;
}
template wchar_t TArray<wchar_t>::Pop();
