struct FName {
    int Index;
    int Number;
    __declspec(dllimport) FName();
};
struct FCoords {
    float Data[12];
    __declspec(dllimport) FCoords();
};
struct S_1056FC40 {
    int Pad;
    FName Name;
    FCoords Coords;
    S_1056FC40() {}
};
S_1056FC40* force_1056FC40(S_1056FC40* p) { return new S_1056FC40(); }
