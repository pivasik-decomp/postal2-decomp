struct Inner1045E320 { char pad[0x404]; int state; };
struct S1045E320 { char pad[0x30]; Inner1045E320* p30; int func_1045E320() const; };
int S1045E320::func_1045E320() const {
    if (p30) {
        int s = p30->state;
        if (s == 13 || s == 14 || s == 15) return 1;
    }
    return 0;
}
