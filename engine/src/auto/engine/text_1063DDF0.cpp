class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10941AA0;
extern "C" void __cdecl dtor_1063DDF0() {
    D_10941AA0.UClass::~UClass();
}
