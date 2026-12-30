// 0x10446ca0 OPEN flags=/O2 size=62
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S2 *f0; int f4; int fn_1041d738(void); };
struct S2 { char f0; char f1; short unk2; int f4; int unk8; int unkc; int f10; };
extern int g_104c6500;
extern unsigned int g_104cd88c;

S2 *fn_10446ca0(char a, int b, int c)
{
    S1 *v2;
    S2 *v3;
    v2 = (S1 *)((g_104cd88c << 5) + (((int)&g_104c6500)));
    v3 = v2->f0;
    v2->f0 = ((S2 *)((char *)v3 + 24));
    if ((int)((S2 *)((char *)v3 + 24)) > (unsigned int)v2->f4) {
        v2->fn_1041d738();
    }
    v3->f0 = a;
    v3->f1 = 4;
    v3->f10 = b;
    v3->f4 = c;
    return v3;
}
