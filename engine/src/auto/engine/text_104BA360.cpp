struct S_104BA360 {
    void* vtbl;
    int Pad;
    unsigned long long CacheId;
    unsigned long long GetCacheId() { return CacheId; }
};
unsigned long long force_104BA360(S_104BA360* s) { return s->GetCacheId(); }
