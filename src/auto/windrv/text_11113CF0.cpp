int AlignInt(int Ptr, int Alignment) {
    return (Ptr + Alignment - 1) & ~(Alignment - 1);
}
