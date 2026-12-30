class FString {
public:
    __declspec(dllimport) ~FString();
};
extern "C" FString D_1093DDA4;
extern "C" void __cdecl dtor_1063DD00() {
    D_1093DDA4.FString::~FString();
}
