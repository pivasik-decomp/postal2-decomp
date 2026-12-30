class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107DAB68;
extern "C" void __cdecl dtor_1063D500() {
    D_107DAB68.UClass::~UClass();
}
