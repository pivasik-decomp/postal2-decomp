class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107E3660;
extern "C" void __cdecl dtor_1063D680() {
    D_107E3660.UClass::~UClass();
}
