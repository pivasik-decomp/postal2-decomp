class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1092C1B8;
extern "C" void __cdecl dtor_1063D8E0() {
    D_1092C1B8.UClass::~UClass();
}
