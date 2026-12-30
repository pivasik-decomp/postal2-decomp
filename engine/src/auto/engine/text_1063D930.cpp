class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1092FDB0;
extern "C" void __cdecl dtor_1063D930() {
    D_1092FDB0.UClass::~UClass();
}
