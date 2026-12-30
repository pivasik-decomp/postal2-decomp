
struct pthreadlocinfo { char pad[0x70]; unsigned int flags; };
struct _locale_tstruct { void* locinfo; void* mbcinfo; };
struct _LocaleUpdate {
    _locale_tstruct locale;
    pthreadlocinfo* ptd;
    unsigned char updated;
    _LocaleUpdate(_locale_tstruct* plocinfo);
    ~_LocaleUpdate() {
        if (updated)
            ptd->flags &= ~2;
    }
};
extern "C" int __cdecl InnerF406(_locale_tstruct* loc, int a, int b, int c, int d, int e, int f);
extern "C" int __cdecl func_1002F406(_locale_tstruct* loc, int a, int b, int c, int d, int e, int f) {
    _LocaleUpdate _loc_update(loc);
    return InnerF406(&_loc_update.locale, a, b, c, d, e, f);
}
