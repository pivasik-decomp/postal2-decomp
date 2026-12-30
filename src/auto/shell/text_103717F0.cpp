class UMatSubAction {
public:
    char Pad[0x50];
    __declspec(dllimport) UMatSubAction& operator=(const UMatSubAction& Other);
};
class SubMat : public UMatSubAction {
public:
    unsigned char Mode;
    unsigned char Pad1[3];
    unsigned int Flag : 1;
    SubMat& operator=(const SubMat& Other);
};
SubMat& SubMat::operator=(const SubMat& Other) {
    UMatSubAction::operator=(Other);
    Mode = Other.Mode;
    Flag = Other.Flag;
    return *this;
}
