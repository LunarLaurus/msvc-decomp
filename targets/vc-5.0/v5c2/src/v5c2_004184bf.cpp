// 0x004184bf OPEN flags=/O2 /Gr size=113
// OPEN: ported from the VC6.0 match. DISTANCE order=23 size=15 slots=0 regs_local=0 regs_eval=4 bytes=72.
struct S2 { int unk0[4]; unsigned short f10; short unk12; int unk14; int f18; };
struct S1 { int f0; int unk4[9]; S2 *f28; S1 *f2c; };
struct S3 { int unk0[9]; int f24; };
extern S1 *g_004969fc;
extern unsigned short g_0048e008;
extern int g_0048e004;
char *fn_00442a80(int, int);
void __cdecl fn_0044c982(int, int, ...);
void fn_00401139(S2 *);
void fn_004184bf(S3 *a)
{
    S1 *p;
    for (p = g_004969fc; p; p = p->f2c) {
        if (p->f28->f10) {
            g_0048e008 = p->f28->f10;
            g_0048e004 = p->f28->f10 + a->f24;
        }
        if (p->f28->f18) {
            fn_0044c982(4, 0x2bd, fn_00442a80(p->f0, 1));
        } else {
            fn_0044c982(1, 0x2bc, fn_00442a80(p->f0, 1));
        }
        fn_00401139(p->f28);
    }
}
