class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107E6CB8;
extern "C" void __cdecl dtor_1063D710() {
    D_107E6CB8.UClass::~UClass();
}
