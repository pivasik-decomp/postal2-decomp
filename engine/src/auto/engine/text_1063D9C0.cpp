class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_109325F0;
extern "C" void __cdecl dtor_1063D9C0() {
    D_109325F0.UClass::~UClass();
}
