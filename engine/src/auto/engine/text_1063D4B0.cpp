class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107D8108;
extern "C" void __cdecl dtor_1063D4B0() {
    D_107D8108.UClass::~UClass();
}
