class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1092C6C0;
extern "C" void __cdecl dtor_1063D8D0() {
    D_1092C6C0.UClass::~UClass();
}
