struct FClassNetCache {
    int Pad[3];
    int Num;
    int Pad2[4];
    int FieldsBase;
    int GetMaxIndex() const;
};
int FClassNetCache::GetMaxIndex() const {
    return FieldsBase + Num;
}
