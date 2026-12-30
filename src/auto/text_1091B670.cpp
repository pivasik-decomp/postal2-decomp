struct SecHdr {
    char Name[8];
    unsigned int VirtualSize;
    unsigned int VirtualAddress;
    unsigned int Pad[6];
};
SecHdr* FindSection(unsigned char* base, unsigned int rva) {
    unsigned char* pe = base + *(unsigned int*)(base + 0x3c);
    unsigned int nsec = *(unsigned short*)(pe + 6);
    SecHdr* sec = (SecHdr*)(pe + 0x18 + *(unsigned short*)(pe + 0x14));
    for (unsigned int i = 0; i < nsec; i++, sec++) {
        unsigned int va = sec->VirtualAddress;
        if (rva >= va && rva < va + sec->VirtualSize)
            return sec;
    }
    return 0;
}
