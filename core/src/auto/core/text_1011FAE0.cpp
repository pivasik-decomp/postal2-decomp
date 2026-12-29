typedef int INT;
struct FName {
    INT Index;
    INT operator!=(const FName& Other) const;
};
INT FName::operator!=(const FName& Other) const {
    return Index != Other.Index;
}
