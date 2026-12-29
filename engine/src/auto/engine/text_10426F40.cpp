/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_10426F40 {
    Base_10426F40& operator=(const Base_10426F40&);
};
struct C_10426F40 : Base_10426F40 {};
extern "C" C_10426F40& __fastcall func_10426F40(C_10426F40* self, int edx, const C_10426F40& o) {
    *self = o;
    return *self;
}
