class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107DEFF0;
extern "C" void __cdecl dtor_1063D5A0() {
    D_107DEFF0.UClass::~UClass();
}
