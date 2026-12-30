class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_109443D8;
extern "C" void __cdecl dtor_1063DE50() {
    D_109443D8.UClass::~UClass();
}
