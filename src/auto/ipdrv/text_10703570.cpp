struct FString {
    __declspec(dllimport) FString();
};
struct Wrap8 {
    int Pad0;
    int Pad1;
    FString S;
    Wrap8();
};
Wrap8::Wrap8() {}
