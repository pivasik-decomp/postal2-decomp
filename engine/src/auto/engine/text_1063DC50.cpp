class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1093B320;
extern "C" void __cdecl dtor_1063DC50() {
    D_1093B320.UClass::~UClass();
}
