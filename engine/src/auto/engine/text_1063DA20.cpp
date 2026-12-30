class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10937698;
extern "C" void __cdecl dtor_1063DA20() {
    D_10937698.UClass::~UClass();
}
