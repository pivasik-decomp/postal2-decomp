typedef int INT;
typedef wchar_t TCHAR;
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern INT appStrlen(const TCHAR* String);
extern DWORD GCRCTable[];
inline TCHAR appToUpper(TCHAR c) {
    return (c < L'a' || c > L'z') ? c : (c + (L'A' - L'a'));
}
DWORD appStrCrcCaps(const TCHAR* Data) {
    INT Length = appStrlen(Data);
    DWORD CRC = 0xFFFFFFFF;
    for (INT i = 0; i < Length; i++) {
        TCHAR C = appToUpper(Data[i]);
        INT CL = (C & 255);
        CRC = (CRC << 8) ^ GCRCTable[(CRC >> 24) ^ CL];
        INT CH = (C >> 8) & 255;
        CRC = (CRC << 8) ^ GCRCTable[(CRC >> 24) ^ CH];
    }
    return ~CRC;
}
