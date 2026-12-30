class FString {
public:
    __declspec(dllimport) ~FString();
};
extern "C" FString D_1093DDD4;
extern "C" void __cdecl dtor_1063DD10() {
    D_1093DDD4.FString::~FString();
}
