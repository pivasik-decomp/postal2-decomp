/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_1042F700 {
    Base_1042F700& operator=(const Base_1042F700&);
};
struct C_1042F700 : Base_1042F700 {};
extern "C" C_1042F700& __fastcall func_1042F700(C_1042F700* self, int edx, const C_1042F700& o) {
    *self = o;
    return *self;
}
