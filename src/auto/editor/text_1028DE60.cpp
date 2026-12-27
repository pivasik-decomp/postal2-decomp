/* 1 function from 0x1028DE60 to 0x1028DEBC, found by Ghidra. */
#include "common.h"

class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
    __declspec(dllimport) const wchar_t* GetName() const;
    __declspec(dllimport) const wchar_t* GetFullName(wchar_t*) const;
};
class UClass : public UObject {};
class FOutputDevice {
public: __declspec(dllimport) void Logf(const wchar_t*,...);
};
class FOutputDeviceError : public FOutputDevice {};
extern __declspec(dllimport) FOutputDeviceError* GError;
class UStaticMesh {public: __declspec(dllimport) static UClass* StaticClass();};
extern const wchar_t D_102C23C4[],D_102C23D0[];
UObject* func_1028DE60(UObject* object) {
    const wchar_t* objectName;
    if(object) {
        int valid=object->IsA(UStaticMesh::StaticClass());
        if(valid) return object;
        objectName=object->GetFullName(reinterpret_cast<wchar_t*>(valid));
    } else objectName=D_102C23C4;
    GError->Logf(D_102C23D0,objectName,(UStaticMesh::StaticClass())->GetName());
    return object;
}
