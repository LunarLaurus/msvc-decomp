// 0x10423a95 OPEN flags=/O2 size=190
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; unsigned int fc_0 : 24; unsigned int fc_24 : 8; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; };
struct S3 { S1 *fn_10423b53(int, int); };
extern int g_104c0588;
extern int g_104c13cc;
extern S2 *g_104c9164;
extern int g_104cc22c;
extern int g_104cc230;
extern S3 *g_104cc528;
int fn_10423c28(int);
int fn_10423c9f(S1 *, int, int, int);
int fn_1044b019(int);
int fn_10481a58(int, int);
int fn_104919ab(int, int, int);

int fn_10423a95(int p1, int p2, int p3, int p4, int p5)
{
    int v1;
    S1 *v0 = g_104cc528->fn_10423b53(p1, p2);

    if (v0->fc_24) {
        return -3;
    }
    if (p3 == 2) {
        fn_1044b019(g_104c13cc);
        fn_10423c9f(v0, p3, g_104cc230, p4);
        return -2;
    }
    if (!p1) {
        v1 = g_104c9164->f10;
    } else if ((v1 = fn_10423c28(p1)) == -1) {
        if (p3 == 1) {
            v1 = fn_104919ab(0x53, 0x155, p1);
        }
        return -1;
    }
    fn_10423c9f(v0, p3, v1, p4);
    if (p1) {
        if (!p5) {
            return v1;
        }
        if (g_104c0588 != 0) {
            fn_10481a58(g_104cc22c, p1);
        }
    }
    return v1;
}
