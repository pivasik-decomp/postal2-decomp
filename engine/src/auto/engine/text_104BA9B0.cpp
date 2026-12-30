struct Grid { char Pad[0x270]; int W; int H; };
struct Holder { int Pad; Grid* G; int Count(); };
int Holder::Count() {
    unsigned int a = (unsigned int)(G->H - 1);
    unsigned int b = (unsigned int)(G->W - 1);
    return (int)(a * b * 12);
}