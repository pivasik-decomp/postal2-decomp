class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10942BB8;
extern "C" void __cdecl dtor_1063DE10() {
    D_10942BB8.UClass::~UClass();
}
