class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1091D770;
extern "C" void __cdecl dtor_1063D810() {
    D_1091D770.UClass::~UClass();
}
