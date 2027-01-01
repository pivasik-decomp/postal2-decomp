#include "common.h"
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern const wchar_t D_102BAF48[];
extern const wchar_t D_102DB738[];

struct FZoneSet {
    unsigned int Bits[8];
    FZoneSet() {}
    __forceinline FZoneSet(const FZoneSet& Other) {
        int i = 0;
        do { Bits[i] = Other.Bits[i]; i++; } while (i < 8);
    }
    __forceinline void Clear() {
        int i = 0;
        do { Bits[i] = 0; i++; } while (i < 8);
    }
    __forceinline void Add(int i) {
        Bits[i >> 5] |= 1 << (i & 31);
    }
    __forceinline FZoneSet operator|=(const FZoneSet& Other) {
        int i = 0;
        do { Bits[i] |= Other.Bits[i]; i++; } while (i < 8);
        return *this;
    }
    __forceinline FZoneSet& operator=(const FZoneSet& Other) {
        int i = 0;
        do { Bits[i] = Other.Bits[i]; i++; } while (i < 8);
        return *this;
    }
};
struct FBspNode {
    char pad0[0x10];
    FZoneSet Zones;
    char pad30[0x08];
    int iFront;
    int iBack;
    int iPlane;
    char pad44[0x28];
    unsigned char iZone[2];
    char pad6e[0x22];
};
struct UModel {
    char pad0[0x58];
    FBspNode* Nodes;
};
extern "C" FZoneSet __cdecl D_102020D6(UModel* Model, int iNode);

FZoneSet __cdecl GatherNodeZones(UModel* Model, int iNode) {
    try {
        FBspNode& Node = Model->Nodes[iNode];
        FZoneSet Result;
        Result.Clear();
        if (Node.iZone[0]) Result.Add(Node.iZone[0]);
        if (Node.iZone[1]) Result.Add(Node.iZone[1]);
        if (Node.iBack != -1)  Result |= D_102020D6(Model, Node.iBack);
        if (Node.iFront != -1) Result |= D_102020D6(Model, Node.iFront);
        if (Node.iPlane != -1) Result |= D_102020D6(Model, Node.iPlane);
        Node.Zones = Result;
        return Result;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(D_102BAF48, D_102DB738);
        throw;
    }
}
