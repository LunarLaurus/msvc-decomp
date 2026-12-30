// 0x1044c5c9 OPEN flags=/O2 size=72
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S2;
struct S1 { short unk0; short f2; };
struct S2 { int fn_1044c611(S1 *, int, int); };
extern int g_104c6500;
int fn_104149ba(short);
int fn_10491a45(int);

unsigned short fn_1044c5c9(S1 *p1)
{
    short v0;

    v0 = p1->f2;
    p1->f2 = (v0 >> 2) + v0 + 1;
    if ((short)((v0 >> 2) + v0 + 1) <= v0) {
        fn_10491a45(0xcc);
    }
    return ((S2 *)&g_104c6500)->fn_1044c611(p1, fn_104149ba(v0), fn_104149ba(p1->f2));
}
