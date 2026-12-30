struct __declspec(dllimport) FName {
    FName();
    int Index;
    int Number;
};
struct __declspec(dllimport) FCoords {
    FCoords();
    float Data[12];
};
struct S_1056FC40 {
    int Pad;
    FName Name;
    FCoords Coords;
    S_1056FC40();
};
S_1056FC40::S_1056FC40() {}
