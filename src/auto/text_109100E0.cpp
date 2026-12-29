
struct TMap00E0 {
    unsigned char* GetPair(int i);
};
struct It00E0 {
    int Dummy;
    TMap00E0* Map;
    int Index;
    void* GetPtr();
};
void* It00E0::GetPtr() {
    return Map->GetPair(Index) + 4;
}
