
class __declspec(dllimport) UMatSubAction {
public:
    char pad[0x4c];
    UMatSubAction(const UMatSubAction& Other);
    virtual ~UMatSubAction();
};
class SubMat : public UMatSubAction {
public:
    unsigned char Mode;
    unsigned int Flag : 1;
    SubMat(const SubMat& Other);
};
SubMat::SubMat(const SubMat& Other) : UMatSubAction(Other) {
    Mode = Other.Mode;
    Flag = Other.Flag;
}
