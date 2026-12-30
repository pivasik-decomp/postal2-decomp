class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107BC230;
extern "C" void __cdecl dtor_1063D040() {
    D_107BC230.UClass::~UClass();
}
