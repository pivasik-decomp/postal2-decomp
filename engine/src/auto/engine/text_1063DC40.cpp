class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1093BD30;
extern "C" void __cdecl dtor_1063DC40() {
    D_1093BD30.UClass::~UClass();
}
