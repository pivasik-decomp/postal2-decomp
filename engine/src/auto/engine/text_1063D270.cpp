class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107BCC40;
extern "C" void __cdecl dtor_1063D270() {
    D_107BCC40.UClass::~UClass();
}
