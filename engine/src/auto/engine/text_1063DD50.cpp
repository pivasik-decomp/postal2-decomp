class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1093DE10;
extern "C" void __cdecl dtor_1063DD50() {
    D_1093DE10.UClass::~UClass();
}
