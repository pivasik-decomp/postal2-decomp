class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107DF4F8;
extern "C" void __cdecl dtor_1063D660() {
    D_107DF4F8.UClass::~UClass();
}
