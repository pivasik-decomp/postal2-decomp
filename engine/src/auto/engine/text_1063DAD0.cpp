class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_109392D0;
extern "C" void __cdecl dtor_1063DAD0() {
    D_109392D0.UClass::~UClass();
}
