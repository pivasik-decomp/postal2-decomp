class FString {
public:
    __declspec(dllimport) ~FString();
};
extern "C" FString D_1093DD8C;
extern "C" void __cdecl dtor_1063DD20() {
    D_1093DD8C.FString::~FString();
}
