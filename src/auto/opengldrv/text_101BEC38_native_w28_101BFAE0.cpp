struct UOpenGLRenderDevice {
    void* __thiscall FindRes(unsigned long long id);
    int ResourceCached(unsigned long long id);
};
int UOpenGLRenderDevice::ResourceCached(unsigned long long id) {
    return FindRes(id) != 0;
}
