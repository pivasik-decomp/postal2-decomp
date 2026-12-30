class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107BF988;
extern "C" void __cdecl dtor_1063D170() {
    D_107BF988.UClass::~UClass();
}
