class FString {
public:
    __declspec(dllimport) ~FString();
};
extern "C" FString D_1093DDC8;
extern "C" void __cdecl dtor_1063DCC0() {
    D_1093DDC8.FString::~FString();
}
