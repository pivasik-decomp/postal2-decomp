struct UFactory {
    int Pad[10];
    UFactory& operator=(const UFactory& Other);
};
struct UTextBufferFactory : public UFactory {
    UTextBufferFactory& operator=(const UTextBufferFactory& Other);
};
UTextBufferFactory& UTextBufferFactory::operator=(const UTextBufferFactory& Other) {
    UFactory::operator=(Other);
    return *this;
}
