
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
extern "C" int __cdecl InnerF2C8(_locale_tstruct* loc, int a, int b, int c, int d, int e, int f, int g, int h);
extern "C" int __cdecl func_1002F2C8(_locale_tstruct* loc, int a, int b, int c, int d, int e, int f, int g, int h) {
    _LocaleUpdate _loc_update(loc);
    return InnerF2C8(&_loc_update.locale, a, b, c, d, e, f, g, h);
}
