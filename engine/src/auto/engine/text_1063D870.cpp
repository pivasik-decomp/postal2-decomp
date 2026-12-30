class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1092D0D0;
extern "C" void __cdecl dtor_1063D870() {
    D_1092D0D0.UClass::~UClass();
}
