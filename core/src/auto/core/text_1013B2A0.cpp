struct FBitWriter {
    unsigned char Pad[0x2C];
    int ArIsError;
    void SetOverflowed();
};
void FBitWriter::SetOverflowed() {
    ArIsError = 1;
}
