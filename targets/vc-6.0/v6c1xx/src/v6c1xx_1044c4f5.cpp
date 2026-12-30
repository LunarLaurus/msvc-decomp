// 0x1044c4f5 OPEN flags=/O2 size=128
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; short unk28; short f2a; };
struct S2 { S3 *f0; int fn_10495fa0(int); };
struct S3 { int unk0; int unk4; int unk8; char fc; };
extern int g_104d15c0;
extern int g_104d15cc;
extern char g_104d1d5e;
extern S2 *g_104d2184;
int fn_1044c575(S1 *, int);
int fn_1040cf74(int, int, int, int, int, int);
int fn_1041144e(int, int);
int fn_1044c5c2(int);
int fn_1044c712(int, int);
int fn_1040cffd(int, int, int);

int fn_1044c4f5(S1 *a)
{
    int v0;
    int v3;
    int v6;

    v0 = fn_1044c575(a, 5);
    v3 = g_104d15cc;
    if (!(v3)) {
        v3 = fn_1040cf74(0x20, 0, 6, 5, 1, 1);
        g_104d15cc = v3;
    }
    v6 = fn_1041144e(v3, v0);
    if (!v6) {
        v6 = fn_1044c5c2(v0);
        fn_1040cffd(g_104d15cc, fn_1044c712(v0, 0), v6);
    }
    if (g_104d1d5e) {
        if (g_104d2184->f0->fc) {
            g_104d2184->fn_10495fa0(((int *)g_104d15c0)[a->f2a + 1]);
        }
    }
    return v6;
}
