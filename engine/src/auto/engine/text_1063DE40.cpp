class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_109432C0;
extern "C" void __cdecl dtor_1063DE40() {
    D_109432C0.UClass::~UClass();
}
