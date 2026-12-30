class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107B71B0;
extern "C" void __cdecl dtor_1063CF50() {
    D_107B71B0.UClass::~UClass();
}
