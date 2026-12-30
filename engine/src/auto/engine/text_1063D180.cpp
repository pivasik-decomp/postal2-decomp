class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107BB318;
extern "C" void __cdecl dtor_1063D180() {
    D_107BB318.UClass::~UClass();
}
