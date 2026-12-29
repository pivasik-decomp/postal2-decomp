struct FArchive {
    int Pad[2];
    int ArNetVer;
    int NetVer() const;
};
int FArchive::NetVer() const {
    return ArNetVer & 0x7fffffff;
}
