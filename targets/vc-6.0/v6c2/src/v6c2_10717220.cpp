// 0x10717220 OPEN flags=/O2 /Gr /Ow size=228
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// InsertByBenefit in the debug symbols of a later release of this program.
struct SYM { int unk0; unsigned char f4; };
struct WEB { SYM *f0; char unk4; unsigned char f5; short unk6; int unk8; int fc; int unk10; WEB *f14; WEB *f18; int unk1c[8]; int f3c; };

__inline void InsertAfter(WEB *p, WEB *web)
{
    web->fc = p->fc;
    p->f14 = web;
    web->f18 = p;
}

__inline void InsertBefore(WEB *p, WEB *web)
{
    web->fc = p->fc;
    web->f14 = p;
    web->f18 = p->f18;
    p->f18->f14 = web;
    p->f18 = web;
}

WEB *fn_10717220(WEB *list, WEB *web)
{
    WEB *p;

    web->f18 = web->f14 = 0;
    if (web->f0->f4 == 13) {
        for (p = list; p->f14; p = p->f14)
            ;
        InsertAfter(p, web);
        return list;
    }
    for (p = list; !(p->f5 & 64) && p->f14; p = p->f14)
        ;
    if (!(p->f5 & 64)) {
        InsertAfter(p, web);
        return list;
    }
    if ((web->f3c <= p->f3c || p->f0->f4 == 13) && p == list) {
        web->f14 = list;
        list->f18 = web;
        web->fc = list->fc;
        return web;
    }
    while (web->f3c > p->f3c && p->f0->f4 != 13 && p->f14)
        p = p->f14;
    if (p->f3c < web->f3c && p->f0->f4 != 13)
        InsertAfter(p, web);
    else
        InsertBefore(p, web);
    return list;
}
