class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107E0410;
extern "C" void __cdecl dtor_1063D5C0() {
    D_107E0410.UClass::~UClass();
}
