struct S_104BA350 {
    void* vtbl;
    int Pad;
    unsigned long long CacheId;
    unsigned long long GetCacheId() { return CacheId; }
};
unsigned long long force_104BA350(S_104BA350* s) { return s->GetCacheId(); }
