class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10933E18;
extern "C" void __cdecl dtor_1063D9E0() {
    D_10933E18.UClass::~UClass();
}
