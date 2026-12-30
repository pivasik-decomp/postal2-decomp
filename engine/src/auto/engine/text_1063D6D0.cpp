class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107E1830;
extern "C" void __cdecl dtor_1063D6D0() {
    D_107E1830.UClass::~UClass();
}
