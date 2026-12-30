class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107D5F10;
extern "C" void __cdecl dtor_1063D470() {
    D_107D5F10.UClass::~UClass();
}
