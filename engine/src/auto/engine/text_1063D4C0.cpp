class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107D8E20;
extern "C" void __cdecl dtor_1063D4C0() {
    D_107D8E20.UClass::~UClass();
}
