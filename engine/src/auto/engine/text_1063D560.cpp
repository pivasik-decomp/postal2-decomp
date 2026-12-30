class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107DBE98;
extern "C" void __cdecl dtor_1063D560() {
    D_107DBE98.UClass::~UClass();
}
