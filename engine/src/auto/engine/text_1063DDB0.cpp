class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1093FB68;
extern "C" void __cdecl dtor_1063DDB0() {
    D_1093FB68.UClass::~UClass();
}
