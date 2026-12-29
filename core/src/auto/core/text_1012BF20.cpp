typedef int INT;
typedef wchar_t TCHAR;
struct FArray {
    void* Data;
    INT ArrayNum;
    INT ArrayMax;
    void Realloc(INT ElementSize);
};
struct FString : public FArray {
    void Empty();
};
void FString::Empty() {
    ArrayNum = 0;
    ArrayMax = 0;
    Realloc(sizeof(TCHAR));
}
