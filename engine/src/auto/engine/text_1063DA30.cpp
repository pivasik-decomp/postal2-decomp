class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10936C88;
extern "C" void __cdecl dtor_1063DA30() {
    D_10936C88.UClass::~UClass();
}
