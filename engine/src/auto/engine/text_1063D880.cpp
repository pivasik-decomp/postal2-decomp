class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1092AD98;
extern "C" void __cdecl dtor_1063D880() {
    D_1092AD98.UClass::~UClass();
}
