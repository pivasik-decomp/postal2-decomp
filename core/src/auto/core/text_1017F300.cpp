typedef unsigned long DWORD;
typedef int INT;
struct FName {
    DWORD Index;
    FName(DWORD InIndex) : Index(InIndex) {}
    INT operator==(const FName& Other) const { return Index == Other.Index; }
};
struct UNameProperty {
    INT Identical(const void* A, const void* B) const;
};
INT UNameProperty::Identical(const void* A, const void* B) const {
    return *(FName*)A == (B ? *(FName*)B : FName(0));
}
