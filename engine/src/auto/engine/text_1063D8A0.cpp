class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1092CBC8;
extern "C" void __cdecl dtor_1063D8A0() {
    D_1092CBC8.UClass::~UClass();
}
