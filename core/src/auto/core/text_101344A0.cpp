typedef unsigned char BYTE;
struct FCacheItem {
    BYTE Pad0[0x0F];
    BYTE Extra;
    void SetExtra(BYTE InExtra);
};
void FCacheItem::SetExtra(BYTE InExtra) {
    Extra = InExtra;
}
