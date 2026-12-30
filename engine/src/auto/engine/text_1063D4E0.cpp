class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107D9A38;
extern "C" void __cdecl dtor_1063D4E0() {
    D_107D9A38.UClass::~UClass();
}
