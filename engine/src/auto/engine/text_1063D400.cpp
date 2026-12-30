class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107D4BD8;
extern "C" void __cdecl dtor_1063D400() {
    D_107D4BD8.UClass::~UClass();
}
