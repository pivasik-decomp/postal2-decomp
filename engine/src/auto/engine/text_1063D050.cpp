class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107CA498;
extern "C" void __cdecl dtor_1063D050() {
    D_107CA498.UClass::~UClass();
}
