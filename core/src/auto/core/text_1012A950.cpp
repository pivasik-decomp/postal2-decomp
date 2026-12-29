struct FArchive {
    unsigned char Pad[0x2C];
    int ArIsError;
    int Close();
};
int FArchive::Close() {
    return !ArIsError;
}
