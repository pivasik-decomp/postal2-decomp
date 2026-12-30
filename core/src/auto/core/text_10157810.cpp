struct FItem {
    unsigned char Pad[0x1C];
    int A;
    int B;
    FItem();
};
FItem::FItem() : A(0), B(-1) {}
