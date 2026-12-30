class FString {
public:
    __declspec(dllimport) ~FString();
};
extern "C" FString D_1093DDB0;
extern "C" void __cdecl dtor_1063DCE0() {
    D_1093DDB0.FString::~FString();
}
