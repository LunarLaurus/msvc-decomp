// 0x106063bc OPEN flags=/O2 size=69
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S2 *f0; int f4; int fn_10601026(void); };
struct S2 { char f0; char f1; short unk2; int f4; int unk8; int unkc; int f10; int f14; };
extern unsigned int g_1065e1c8;
extern int g_1066da14;

S2 *fn_106063bc(char a, int b, int c, int d)
{
    int v1;
    int v0;
    S1 *v2;
    S2 *v3;
    S2 *v4;

    v0 = g_1065e1c8;
    v1 = v0 << 5;
    v2 = (S1 *)(v1 + ((int)((int)&g_1066da14)));
    v3 = v2->f0;
    v4 = (S2 *)((char *)v3 + 24);
    v2->f0 = v4;
    if ((unsigned int)(int)v4 > (unsigned int)v2->f4) {
        v2->fn_10601026();
    }
    v3->f0 = a;
    v3->f1 = 2;
    v3->f10 = b;
    v3->f14 = c;
    v3->f4 = d;
    return v3;
}
