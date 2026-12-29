
struct __declspec(dllimport) AGameInfo {
protected:
    AGameInfo();
public:
    virtual ~AGameInfo();
};
struct __declspec(dllimport) FStringNoInit {
    char pad[12];
    FStringNoInit();
    ~FStringNoInit();
};
struct M1 {
    char pad[4];
    M1() {}
    ~M1();
};
struct M2 {
    char pad[4];
    M2() {}
    ~M2();
};
struct Elem28 {
    char pad[0x28];
    Elem28();
    ~Elem28();
};
struct Sub : public AGameInfo {
    char pad_0[0x3ec - 4];
    M1 m1;
    M2 m2;
    Elem28 arr[9];
    FStringNoInit s55c;
    Sub();
    virtual ~Sub();
};
Sub::Sub() {}
