/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_1042AC60 {
    Base_1042AC60& operator=(const Base_1042AC60&);
};
struct C_1042AC60 : Base_1042AC60 {};
extern "C" C_1042AC60& __fastcall func_1042AC60(C_1042AC60* self, int edx, const C_1042AC60& o) {
    *self = o;
    return *self;
}
