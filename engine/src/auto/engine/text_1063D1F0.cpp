class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107B94E8;
extern "C" void __cdecl dtor_1063D1F0() {
    D_107B94E8.UClass::~UClass();
}
