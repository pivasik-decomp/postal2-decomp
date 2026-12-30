class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1093B828;
extern "C" void __cdecl dtor_1063DC30() {
    D_1093B828.UClass::~UClass();
}
