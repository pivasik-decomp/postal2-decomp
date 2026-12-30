class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C2BD8;
extern "C" void __cdecl dtor_1063D230() {
    D_107C2BD8.UClass::~UClass();
}
