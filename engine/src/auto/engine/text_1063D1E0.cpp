class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107BE060;
extern "C" void __cdecl dtor_1063D1E0() {
    D_107BE060.UClass::~UClass();
}
