class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10941FA8;
extern "C" void __cdecl dtor_1063DE00() {
    D_10941FA8.UClass::~UClass();
}
