class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107D6418;
extern "C" void __cdecl dtor_1063D440() {
    D_107D6418.UClass::~UClass();
}
