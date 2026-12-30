class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_109307C0;
extern "C" void __cdecl dtor_1063D990() {
    D_109307C0.UClass::~UClass();
}
