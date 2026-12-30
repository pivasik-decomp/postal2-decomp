class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107B6798;
extern "C" void __cdecl dtor_1063D0A0() {
    D_107B6798.UClass::~UClass();
}
