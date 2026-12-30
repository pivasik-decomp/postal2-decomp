class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C1CC0;
extern "C" void __cdecl dtor_1063CEF0() {
    D_107C1CC0.UClass::~UClass();
}
