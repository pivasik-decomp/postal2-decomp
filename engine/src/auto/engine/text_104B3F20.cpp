class FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*) = 0;
    virtual void* Realloc(void*, unsigned int, const wchar_t*) = 0;
    virtual void Free(void*) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
void* operator new(unsigned int s);
void operator delete(void* p) { GMalloc->Free(p); }
class Base {
public:
    virtual ~Base();
};
class Sub : public Base {
public:
    virtual void dummy();
};
void Sub::dummy() {}
Sub* force() { return new Sub(); }
