#include "common.h"

class __declspec(dllimport) FString {
public:
    FString();
    ~FString();
    FString& operator=(const FString&);
    FString operator+(const FString&);
    static FString Printf(const wchar_t*, ...);
    int a, b, c;
};
extern "C" const wchar_t D_10721458[];
extern "C" const wchar_t D_10721460[];
FString Encode(const wchar_t* s) {
    FString result;
    for (int i = 0; s[i]; i++) {
        wchar_t c = s[i];
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9') || c == '/' || c == '?' || c == '&')
            result = result + FString::Printf(D_10721458, c);
        else
            result = result + FString::Printf(D_10721460, c);
    }
    return result;
}
