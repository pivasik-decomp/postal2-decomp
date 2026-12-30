class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10777E20;
extern "C" void __cdecl dtor_1063CE60() {
    D_10777E20.UClass::~UClass();
}
