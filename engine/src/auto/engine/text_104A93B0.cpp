/* Batch 231 - UFont::GetCharSize (69 B) */
struct FFontCharacter { char pad[0x8]; int USize; int VSize; int pad10; };
struct UFont {
    char pad0[0x28];
    FFontCharacter* Characters;
    int CharactersNum;
    unsigned short RemapChar(unsigned short ch);
};
extern "C" void __cdecl func_104A93B0(UFont* Font, unsigned short Ch, int& Width, int& Height) {
    Width = 0;
    Height = 0;
    unsigned short idx = Font->RemapChar(Ch);
    if ((int)idx < Font->CharactersNum) {
        FFontCharacter& Char = Font->Characters[idx];
        Width = Char.USize;
        Height = Char.VSize;
    }
}
