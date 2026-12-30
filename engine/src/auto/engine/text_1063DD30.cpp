class FString {
public:
    __declspec(dllimport) ~FString();
};
extern "C" FString D_1093DD98;
extern "C" void __cdecl dtor_1063DD30() {
    D_1093DD98.FString::~FString();
}
