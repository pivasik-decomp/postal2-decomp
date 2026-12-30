class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107D7150;
extern "C" void __cdecl dtor_1063D460() {
    D_107D7150.UClass::~UClass();
}
