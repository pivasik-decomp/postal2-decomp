struct FString {
    __declspec(dllimport) ~FString();
};
struct Wrap8 {
    int P0;
    int P1;
    FString S;
    ~Wrap8();
};
Wrap8::~Wrap8() {}
