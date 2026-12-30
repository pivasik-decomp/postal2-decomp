// --- repacked from src/auto/engine/text_105E6230.cpp (0x105E6230) ---
class FArchive {
public:
    __declspec(dllimport) FArchive& ByteOrderSerialize(void* V, int Length);
};
FArchive& func_105E6230(FArchive& Ar, __int64& V) {
    Ar.ByteOrderSerialize(&V, 8);
    return Ar;
}
