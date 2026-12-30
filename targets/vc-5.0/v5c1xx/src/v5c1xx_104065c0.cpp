// 0x104065c0 OPEN flags=/O2 size=72
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S2;
struct S1 { S2 *f0; int f4; int fn_1041d738(void); };
struct S2 { unsigned char f0; char f1; short unk2; int f4; int unk8; int unkc; int f10; int f14; };
extern unsigned int g_104cd88c;
extern int g_104c6500;

S2 *fn_104065c0(char a, int b, int c, int d)
{
    S1 *v2;
    S2 *v3;

    v2 = (S1 *)((g_104cd88c << 5) + (int)&g_104c6500);
    v3 = v2->f0;
    v2->f0 = (S2 *)((char *)v3 + 24);
    if ((unsigned int)(S2 *)((char *)v3 + 24) > (int)v2->f4) {
        v2->fn_1041d738();
    }
    v3->f0 = a;
    v3->f1 = 2;
    v3->f10 = b;
    v3->f14 = c;
    v3->f4 = d;
    return v3;
}
