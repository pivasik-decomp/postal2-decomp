class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1093F660;
extern "C" void __cdecl dtor_1063DDA0() {
    D_1093F660.UClass::~UClass();
}
