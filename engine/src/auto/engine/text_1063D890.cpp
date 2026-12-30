class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1092D5D8;
extern "C" void __cdecl dtor_1063D890() {
    D_1092D5D8.UClass::~UClass();
}
