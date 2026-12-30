class FString {
public:
    __declspec(dllimport) ~FString();
};
extern "C" FString D_1093DDBC;
extern "C" void __cdecl dtor_1063DCD0() {
    D_1093DDBC.FString::~FString();
}
