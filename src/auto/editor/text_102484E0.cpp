#include "common.h"
__declspec(dllimport) int __cdecl appStricmp(const wchar_t* s1, const wchar_t* s2);
class __declspec(dllimport) UObject {
public:
    const wchar_t* GetName() const;
};
extern "C" int __cdecl func_102484E0(UObject** a, UObject** b) {
    return appStricmp((*a)->GetName(), (*b)->GetName());
}
