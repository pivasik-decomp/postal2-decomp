// --- repacked from src/auto/engine/text_105E9050.cpp (0x105E9050) ---
class __declspec(dllimport) UObject { public: static void operator delete(void* P, unsigned int Size); };
class __declspec(dllimport) UPackageMap : public UObject {
public:
    char pad[0x6c];
    UPackageMap();
    virtual ~UPackageMap();
};
UPackageMap* make_105E9050() { return new UPackageMap(); }
