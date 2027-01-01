#include "common.h"
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern const wchar_t D_102BAF48[];
extern const wchar_t D_102DB790[];

struct FZoneSet {
    unsigned int Bits[8];
    __forceinline void Clear() {
        int i = 0;
        do { Bits[i] = 0; i++; } while (i < 8);
    }
    __forceinline void Add(int i) {
        Bits[i >> 5] |= 1 << (i & 31);
    }
};
struct FBspNode {
    char pad0[0x34];
    int iSurf;
    char pad38[0x34];
    unsigned char iZone[2];
    char pad6e[0x22];
};
struct FBspSurf {
    char pad0[0x04];
    unsigned int PolyFlags;
    char pad8[0x38];
};
struct FZoneProperties {
    FZoneSet Connectivity;
    char pad20[0x28];
};
struct UModel {
    char pad0[0x58];
    FBspNode* NodesData;
    int NodesNum;
    char pad60[0x38];
    FBspSurf* SurfsData;
    char pad9c[0x88];
    FZoneProperties Zones[256];
};
struct FEd {
    char pad0[0x10];
    UModel* Model;
    void BuildZoneConnectivity();
};

void FEd::BuildZoneConnectivity() {
    try {
        for (int i = 0; i < 256; i++) {
            FZoneSet& Conn = Model->Zones[i].Connectivity;
            Conn.Clear();
            Conn.Add(i);
        }
        for (int i = 0; i < Model->NodesNum; i++) {
            FBspNode& Node = Model->NodesData[i];
            FBspSurf& Surf = Model->SurfsData[Node.iSurf];
            if (Surf.PolyFlags & 0x04000000) {
                Model->Zones[Node.iZone[1]].Connectivity.Add(Node.iZone[0]);
                Model->Zones[Node.iZone[0]].Connectivity.Add(Node.iZone[1]);
            }
        }
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(D_102BAF48, D_102DB790);
        throw;
    }
}
