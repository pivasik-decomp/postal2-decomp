struct FString {
    char pad[12];
    __declspec(dllimport) FString& operator+=(const wchar_t* s);
};
struct Holder {
    int a;
    FString Str;
    void Append(const wchar_t* s, int) {
        Str += s;
    }
};
void force_104A2960(Holder* h, const wchar_t* s, int n) { h->Append(s, n); }
