// 0x1040e72a OPEN flags=/O2 size=72
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S2 *f0; int f4; int fn_10406c22(void); };
struct S2 { unsigned char f0; char f1; short unk2; int f4; int unk8; int unkc; int f10; int f14; };
extern unsigned int g_104d2478;
extern int g_104e4550;

S2 *fn_1040e72a(char a, int b, int c, int d)
{
    S1 *v2;
    S2 *v3;

    v2 = (S1 *)((g_104d2478 << 5) + (((int)&g_104e4550)));
    v3 = v2->f0;
    v2->f0 = ((S2 *)((char *)v3 + 24));
    if ((unsigned int)((S2 *)((char *)v3 + 24)) > (int)v2->f4) {
        v2->fn_10406c22();
    }
    v3->f0 = a;
    v3->f1 = 2;
    v3->f10 = b;
    v3->f14 = c;
    v3->f4 = d;
    return v3;
}
