class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10779240;
extern "C" void __cdecl dtor_1063CE10() {
    D_10779240.UClass::~UClass();
}
