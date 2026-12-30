class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10936278;
extern "C" void __cdecl dtor_1063DA00() {
    D_10936278.UClass::~UClass();
}
