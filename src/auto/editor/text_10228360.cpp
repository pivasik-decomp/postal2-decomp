// Worker 6 Batch 30 — postal2 editor/0x10228360 (100.0% byte+reloc, VS2013 RTM /O2 /W3 /EHa /Oy- /GS, trailing_cc_optional: true)
extern "C" char D_102BAF48[];
extern "C" char D_102C0998[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
class __declspec(dllimport) FMemStack {
public:
    unsigned char* PushBytes(int AllocSize, int Align);
};
__declspec(dllimport) extern FMemStack GMem;

struct FVert { int pVertex; int iSide; };
struct FBspNode {
    char Pad[0x30];
    int iVertPool;
    char Pad2[0x3a];
    unsigned char NumVertices;
    char Pad3[0x21];
};
struct UModel {
    char Pad[0x58];
    FBspNode* Nodes;
    char Pad2[0xc];
    FVert* Verts;
};
struct FVertLink {
    int iNode;
    int iVert;
    FVertLink* Next;
};
struct FBspHelper {
    UModel* Model;
    FVertLink** Links;
    void LinkNode(int iNode);
};

void FBspHelper::LinkNode(int iNode) {
    try {
        FBspNode* Node = &Model->Nodes[iNode];
        FVert* Vert = &Model->Verts[Node->iVertPool];
        for (int i = 0; i < Node->NumVertices; i++) {
            int pVertex = Vert[i].pVertex;
            FVertLink* Link = (FVertLink*)GMem.PushBytes(sizeof(FVertLink), 8);
            Link->iNode = iNode;
            Link->iVert = i;
            Link->Next = Links[pVertex];
            Links[pVertex] = Link;
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C0998);
        throw;
    }
}
