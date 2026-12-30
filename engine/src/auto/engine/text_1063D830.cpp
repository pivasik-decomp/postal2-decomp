class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1091E380;
extern "C" void __cdecl dtor_1063D830() {
    D_1091E380.UClass::~UClass();
}
