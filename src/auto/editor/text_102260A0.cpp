#include "common.h"

class __declspec(dllimport) FString;
class __declspec(dllimport) FString1;
class __declspec(dllimport) FString2;
class __declspec(dllimport) FString0 {
public:
    FString0(const wchar_t*);
    ~FString0();
    FString1 operator+(const wchar_t*);
    int a, b, c;
};
class __declspec(dllimport) FString1 {
public:
    ~FString1();
    FString2 operator+(const FString&);
    int a, b, c;
};
class __declspec(dllimport) FString2 {
public:
    ~FString2();
    FString operator+(const wchar_t*);
    int a, b, c;
};
class __declspec(dllimport) FString {
public:
    FString(const FString&);
    ~FString();
    int InStr(const wchar_t*, int) const;
    int a, b, c;
};
extern "C" const wchar_t D_102BE584[];
extern "C" const wchar_t D_102BAF44[];
extern "C" const wchar_t D_102BE588[];

class Sub {
public:
    char pad[0x0C];
    FString m;
    FString Fix(const FString& s);
};

FString Sub::Fix(const FString& s) {
    if (m.InStr(D_102BE584, 0) >= 0) {
        return FString0(D_102BAF44) + D_102BE588 + s + D_102BE588;
    }
    return s;
}
