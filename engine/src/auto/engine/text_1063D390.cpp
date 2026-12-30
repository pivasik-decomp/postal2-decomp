class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107D1758;
extern "C" void __cdecl dtor_1063D390() {
    D_107D1758.UClass::~UClass();
}
