typedef unsigned char BYTE;
typedef unsigned long DWORD;
extern BYTE GLogs[];
BYTE appCeilLogTwo(DWORD Arg) {
    if (--Arg == (DWORD)-1)
        return 0;
    BYTE Shift = Arg <= 0x10000 ? (Arg <= 0x100 ? 0 : 8) : (Arg <= 0x1000000 ? 16 : 24);
    return Shift + GLogs[Arg >> Shift];
}
