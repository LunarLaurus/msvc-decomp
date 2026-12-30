// 0x1040e772 OPEN flags=/O2 size=111
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S2 *f0; int f4; int fn_10406c22(void); };
struct S2 { S2 *f0; S2 *f4; int f8; };
extern int g_104d2cd0;
extern int g_104e4550;

S2 *fn_1040e772(S2 *a, S2 *b, int c)
{
    int v0;
    int v1;
    S1 *v2;
    S2 *v3;
    S2 *v4;
    S2 *v5;
    int v6;
    int v7;
    S1 *v8;
    S2 *v9;
    S2 *v10;

    if (!a) {
        v0 = g_104d2cd0;
        v1 = v0 << 5;
        v2 = (S1 *)(v1 + ((int)((int)&g_104e4550)));
        v3 = v2->f0;
        v4 = (S2 *)((char *)v3 + 8);
        v2->f0 = v4;
        if ((unsigned int)(int)v4 > (unsigned int)v2->f4) {
            v2->fn_10406c22();
        }
        v5 = v3;
    } else {
        v5 = a;
    }
    v6 = g_104d2cd0;
    v7 = v6 << 5;
    v8 = (S1 *)(v7 + ((int)((int)&g_104e4550)));
    v9 = v8->f0;
    v10 = (S2 *)((char *)v9 + 12);
    v8->f0 = v10;
    if ((unsigned int)(int)v10 > (unsigned int)v8->f4) {
        v8->fn_10406c22();
    }
    v9->f8 = c;
    v9->f0 = b;
    if (!v5->f0) {
        v5->f0 = v9;
        v5->f4 = v9;
        return v5;
    }
    v5->f4->f4 = v9;
    v5->f4 = v9;
    return v5;
}
