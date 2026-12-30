struct S {
    unsigned int f[5];
    void Unlock();
};
void S::Unlock() {
    f[4] -= 0x1000000;
}
