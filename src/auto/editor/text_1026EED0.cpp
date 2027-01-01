struct FVert {
    void AddEdge(void* E);
    void RemoveEdge(void* E);
};

struct FArr {
    void* Data; int Num; int Max;
    int Find(void* const& Item);
    void Remove(int Index, int Count);
};

struct FEdge {
    unsigned char Pad0[0x1C];
    FArr a1c;
    FArr a28;
};

struct FGlobalArr {
    void RemoveItem(void* const& Item);
};

extern "C" {
    extern FGlobalArr D_10343050;
    extern unsigned int D_10343060;
    extern unsigned short* D_1034308C;
}

__forceinline void ClearFlag(unsigned short* Base, int Idx)
{
    unsigned int v = D_10343060;
    Base[Idx] = (unsigned short)v;
}

struct FPoly {
    int Idx;
    FVert* Verts[3];

    void func_1026EED0();
};

void FPoly::func_1026EED0()
{
    try {
        D_10343050.RemoveItem(this);
        unsigned int Tmp = D_10343060;
        D_1034308C[Idx] = (unsigned short)Tmp;
        for (int i = 0; i < 3; i++) {
            FEdge* E = (FEdge*)Verts[i];
            if (E) {
                int j = E->a1c.Find(this);
                E->a1c.Remove(j, 1);
                ((FEdge*)Verts[i])->a28.Remove(j, 1);
            }
        }
        for (int i = 0; i < 3; i++) {
            int next = (i + 1) % 3;
            if (Verts[i] && Verts[next]) {
                Verts[i]->AddEdge(Verts[next]);
                Verts[next]->RemoveEdge(Verts[i]);
            }
        }
    } catch (const wchar_t* Error) {
        throw Error;
    }
}
