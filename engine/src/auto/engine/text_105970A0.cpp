// --- repacked from src/auto/engine/text_10597710.cpp (0x10597710) ---
class __declspec(dllimport) UObject {
public:
    unsigned long GetIndex() const;
};
unsigned __int64 __cdecl func_10597710(unsigned int Base, UObject* A, UObject* B) {
    unsigned __int64 Hi = (unsigned __int64)(B ? B->GetIndex() : 0) << 32;
    unsigned int Lo = ((A ? A->GetIndex() : 0) << 8) + Base;
    return Hi + Lo;
}
