
class __declspec(dllimport) UMatSubAction {
public:
    char pad[0x4c];
    UMatSubAction(const UMatSubAction& Other);
    virtual ~UMatSubAction();
};
class SubMat : public UMatSubAction {
public:
    int a, b, c, d, e;
    SubMat(const SubMat& Other);
};
SubMat::SubMat(const SubMat& Other) : UMatSubAction(Other) {
    a = Other.a; b = Other.b; c = Other.c; d = Other.d; e = Other.e;
}
