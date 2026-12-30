class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10940070;
extern "C" void __cdecl dtor_1063DD90() {
    D_10940070.UClass::~UClass();
}
