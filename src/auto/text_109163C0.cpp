
class FString {
public:
    int Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) FString& operator+=(const wchar_t* S);
};
struct S63C0 {
    int A;
    FString Str;
    void Append(const wchar_t* S, int Unused);
};
void S63C0::Append(const wchar_t* S, int Unused) {
    Str += S;
}
