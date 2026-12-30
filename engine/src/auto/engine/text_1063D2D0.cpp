class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107B5D78;
extern "C" void __cdecl dtor_1063D2D0() {
    D_107B5D78.UClass::~UClass();
}
