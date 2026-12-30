class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107BD650;
extern "C" void __cdecl dtor_1063D2C0() {
    D_107BD650.UClass::~UClass();
}
