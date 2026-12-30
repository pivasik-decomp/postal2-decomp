class FString {
public:
    __declspec(dllimport) ~FString();
};
extern "C" FString D_1093DDE0;
extern "C" void __cdecl dtor_1063DCF0() {
    D_1093DDE0.FString::~FString();
}
