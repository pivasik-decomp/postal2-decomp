class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10935360;
extern "C" void __cdecl dtor_1063DA90() {
    D_10935360.UClass::~UClass();
}
