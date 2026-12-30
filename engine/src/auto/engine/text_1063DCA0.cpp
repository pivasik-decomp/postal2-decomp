class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1093CB98;
extern "C" void __cdecl dtor_1063DCA0() {
    D_1093CB98.UClass::~UClass();
}
