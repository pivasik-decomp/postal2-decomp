class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1093AE18;
extern "C" void __cdecl dtor_1063DC60() {
    D_1093AE18.UClass::~UClass();
}
