/* Engine Shard B - 100.0% match */
__declspec(dllimport) extern unsigned long GCRCTable[];
extern "C" unsigned long __cdecl func_10469630(const unsigned short* s) {
    unsigned long crc = 0;
    while (*s) {
        unsigned short ch = *s++;
        if (ch >= 'a' && ch <= 'z') {
            ch -= 0x20;
        }
        unsigned int lo = ch & 0xff;
        crc = (crc >> 8) ^ GCRCTable[(crc ^ lo) & 0xff];
        unsigned int hi = ch >> 8;
        crc = (crc >> 8) ^ GCRCTable[(crc ^ hi) & 0xff];
    }
    return crc;
}
