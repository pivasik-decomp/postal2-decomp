class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107BA400;
extern "C" void __cdecl dtor_1063D1C0() {
    D_107BA400.UClass::~UClass();
}
