extern void __cdecl my_free(void* p);
class type_info {
public:
    void* _m_data;
    char _m_d_name[4];
    type_info();
    virtual ~type_info();
    void operator delete(void* p) { my_free(p); }
};
type_info* force_ti() { return new type_info[2]; }
