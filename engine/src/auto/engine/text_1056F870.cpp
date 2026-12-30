struct FName {
    int Index, Number;
    __declspec(dllimport) FName();
};
struct S_1056F870 {
    FName N;
    S_1056F870() {}
};
S_1056F870* force_1056F870() { return new S_1056F870(); }
