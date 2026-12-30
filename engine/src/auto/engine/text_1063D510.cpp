class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107DA660;
extern "C" void __cdecl dtor_1063D510() {
    D_107DA660.UClass::~UClass();
}
