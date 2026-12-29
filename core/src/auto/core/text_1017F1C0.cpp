typedef unsigned long DWORD;
typedef int INT;
struct FScriptDelegate {
    DWORD Object;
    DWORD FunctionName;
};
struct UDelegateProperty {
    INT Identical(const void* A, const void* B) const;
};
INT UDelegateProperty::Identical(const void* A, const void* B) const {
    FScriptDelegate* DA = (FScriptDelegate*)A;
    FScriptDelegate* DB = (FScriptDelegate*)B;
    return DB && DA->Object == DB->Object && DA->FunctionName == DB->FunctionName;
}
