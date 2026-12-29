
struct TMap7620 {
    unsigned char* GetPair(int i);
};
struct It7620 {
    int Dummy;
    TMap7620* Map;
    int Index;
    void* GetPtr();
};
void* It7620::GetPtr() {
    return Map->GetPair(Index) + 16;
}
