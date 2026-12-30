// 0x10493b63 OPEN flags=/O2 size=36
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; S1 *f4; };
extern char g_104d1bc4;

S1 *fn_10493b63(S1 *p1)
{
    S1 *v0;
    S1 *v1;

    if (!(*(char *)((char *)p1 - 6) & 0x10)) {
        goto L10493b82;
    }
    v0 = p1;
    for (v1 = p1->f4; ; v1 = p1) {
        return 0x10 & g_104d1bc4 ? v0 : v1;
L10493b82:
        v0 = p1->f4;
    }
}
