typedef unsigned char BYTE;
typedef unsigned long DWORD;
typedef int INT;
extern DWORD GCRCTable[256];
DWORD appMemCrc(const void* InData, INT Length, DWORD CRC) {
    BYTE* Data = (BYTE*)InData;
    CRC = ~CRC;
    for (INT i = 0; i < Length; i++)
        CRC = (CRC << 8) ^ GCRCTable[(CRC >> 24) ^ Data[i]];
    return ~CRC;
}
