class FString {
public:
    __declspec(dllimport) ~FString();
};
extern "C" FString D_1093DDEC;
extern "C" void __cdecl dtor_1063DD40() {
    D_1093DDEC.FString::~FString();
}
