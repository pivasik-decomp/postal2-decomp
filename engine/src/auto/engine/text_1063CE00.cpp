class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107764F8;
extern "C" void __cdecl dtor_1063CE00() {
    D_107764F8.UClass::~UClass();
}
