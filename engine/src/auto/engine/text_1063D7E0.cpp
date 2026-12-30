class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1091C558;
extern "C" void __cdecl dtor_1063D7E0() {
    D_1091C558.UClass::~UClass();
}
