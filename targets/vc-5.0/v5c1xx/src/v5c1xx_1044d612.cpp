// 0x1044d612 OPEN flags=/O2 size=6
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; int fn_1040e028(void); };
struct S2 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int f14; };
extern S1 *g_104cc528;

int fn_1044d612(void)
{
    S1 *v0;
    S2 *v1;
    int v2;

    v0 = g_104cc528;
    v1 = v0->f4;
    if (v1->f8 == (-6)) {
        v2 = v1->f14;
        v0->fn_1040e028();
        return v2;
    }
    return 0;
}
