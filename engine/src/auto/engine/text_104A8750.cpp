struct FFontCharacter {
    int StartU, StartV, USize, VSize;
    int TextureIndex;
};

struct UFont {
    char pad0[0x28];
    FFontCharacter* Characters; // 0x28
    int CharactersNum;          // 0x2c
    char pad1[0x28];
    int Kerning;                // 0x58

    unsigned short __thiscall RemapChar(unsigned short Ch) const;

    __inline void GetCharSize(unsigned short InCh, int& Width, int& Height) const {
        int Ch = RemapChar(InCh);
        if (Ch < CharactersNum) {
            Width = Characters[Ch].USize;
            Height = Characters[Ch].VSize;
        } else {
            Width = 0;
            Height = 0;
        }
    }
};

struct UCanvas {
    char pad0[0x28];
    UFont* Font;                // 0x28
    char pad1[0x08];
    float SpaceX;               // 0x34

    void __thiscall TextSize_104A8750(UFont* F, float XScale, float YScale, int& XL, int& YL, const unsigned short* Text);
};

void __thiscall UCanvas::TextSize_104A8750(UFont* F, float XScale, float YScale, int& XL, int& YL, const unsigned short* Text) {
    XL = 0;
    YL = 0;
    if (!F) {
        F = Font;
        if (!F) return;
    }
    int Skip = 0;
    for (int i = 0; Text[i]; i++) {
        if (Text[i] == 0x1b) {
            Skip = 4;
        } else if (Skip == 0) {
            int W, H;
            F->GetCharSize(Text[i], W, H);
            int dx;
            if (Text[i + 1]) dx = (int)((W + SpaceX + F->Kerning) * XScale);
            else dx = (int)(W * XScale);
            int dy = (int)(H * YScale);
            XL += dx;
            if (YL < dy) YL = dy;
            continue;
        }
        Skip--;
    }
}
