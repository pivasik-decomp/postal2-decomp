
struct __declspec(dllimport) FName { int i; FName(); };
struct __declspec(dllimport) FRotator { int p, y, r; FRotator(); };
struct FObj9480 {
    unsigned char b;
    int f04;
    FName n08;
    int p0, p1, p2, p3, p4;
    int f20, f24, f28;
    FRotator rot;
    FObj9480();
};
FObj9480::FObj9480() : b(3), f04(0), n08(), p0(0), p1(0), p2(0), p3(0), p4(0) {}
