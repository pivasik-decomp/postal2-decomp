class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_109302B8;
extern "C" void __cdecl dtor_1063D960() {
    D_109302B8.UClass::~UClass();
}
