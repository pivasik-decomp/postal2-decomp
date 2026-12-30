class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107BFE90;
extern "C" void __cdecl dtor_1063D000() {
    D_107BFE90.UClass::~UClass();
}
