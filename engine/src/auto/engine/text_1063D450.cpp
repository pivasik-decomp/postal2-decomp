class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107D5A08;
extern "C" void __cdecl dtor_1063D450() {
    D_107D5A08.UClass::~UClass();
}
