struct S13310 {
    int A; void* B;
    void Clear(void* p);
};
void S13310::Clear(void* p) {
    if (p == B) B = 0;
}
