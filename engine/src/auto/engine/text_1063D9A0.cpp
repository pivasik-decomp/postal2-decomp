class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_109320E8;
extern "C" void __cdecl dtor_1063D9A0() {
    D_109320E8.UClass::~UClass();
}
