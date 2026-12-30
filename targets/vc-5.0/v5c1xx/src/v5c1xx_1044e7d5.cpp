// 0x1044e7d5 OPEN flags=/O2 size=128
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; short unk24; short f26; };
struct S2 { S3 *f0; int fn_1049b723(int); };
struct S3 { int unk0; int unk4; int unk8; int fc; };
extern int g_104cc5b4;
extern int g_104cc5c0;
extern int g_104cd14c;
extern S2 *g_104cd5bc;
int fn_1044e855(S1 *, int);
int fn_1041d287(int, int, int, int, int, int);
int fn_10418959(int, int);
int fn_1044e8a5(int);
int fn_1044e9df(int, int);
int fn_1041d319(int, int, int);

int fn_1044e7d5(S1 *a)
{
    int v0;
    int v2;
    int v6;

    v0 = fn_1044e855(a, 5);
    v2 = g_104cc5c0;
    if (!(v2)) {
        v2 = fn_1041d287(0x20, 0, 6, 5, 1, 1);
        g_104cc5c0 = v2;
    }
    v6 = fn_10418959(v2, v0);
    if (!v6) {
        v6 = fn_1044e8a5(v0);
        fn_1041d319(g_104cc5c0, fn_1044e9df(v0, 0), v6);
    }
    if (g_104cd14c) {
        if (g_104cd5bc->f0->fc) {
            g_104cd5bc->fn_1049b723(((int *)g_104cc5b4)[a->f26 + 1]);
        }
    }
    return v6;
}
