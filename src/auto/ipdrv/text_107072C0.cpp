#include "common.h"

class __declspec(dllimport) FString {
public:
    FString(const wchar_t*);
    ~FString();
    int a, b, c;
};
extern "C" const wchar_t _D_107219D8[];

FString GetStr() {
    return FString(_D_107219D8);
}
