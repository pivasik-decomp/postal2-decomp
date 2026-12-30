class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10932AF8;
extern "C" void __cdecl dtor_1063D900() {
    D_10932AF8.UClass::~UClass();
}
