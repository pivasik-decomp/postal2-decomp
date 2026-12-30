class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107B76B8;
extern "C" void __cdecl dtor_1063D2F0() {
    D_107B76B8.UClass::~UClass();
}
