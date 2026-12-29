struct FBoxData { char D[28]; };
struct FBox : public FBoxData {
    FBox& __thiscall operator=(const FBox& Other);
};
FBox& __thiscall FBox::operator=(const FBox& Other) {
    *(FBoxData*)this = *(const FBoxData*)&Other;
    return *this;
}
