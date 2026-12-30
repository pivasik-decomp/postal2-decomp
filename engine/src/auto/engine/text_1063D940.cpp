class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1092F3A0;
extern "C" void __cdecl dtor_1063D940() {
    D_1092F3A0.UClass::~UClass();
}
