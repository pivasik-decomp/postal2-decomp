class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1093D0A0;
extern "C" void __cdecl dtor_1063DC90() {
    D_1093D0A0.UClass::~UClass();
}
