class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107BAE10;
extern "C" void __cdecl dtor_1063D250() {
    D_107BAE10.UClass::~UClass();
}
