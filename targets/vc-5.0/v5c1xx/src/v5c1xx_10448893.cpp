// 0x10448893 OPEN flags=/O2 size=114
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { int unk0; int unk4; short f8; };
extern int g_104c33e4;
extern int g_104cc5b4;
unsigned int fn_10405c6d(int);
char fn_10406784(S2 *);
int fn_10411c18(S1 *, int);
int fn_104183d9(int);
int fn_1041a528(int, int);
int fn_10421198(int, int, int, int, int);
int fn_10448196(S1 *);
int fn_104506a7(int);

void fn_10448893(S1 *p1)
{
    int v1;
    int v0;

    fn_10448196(p1);
    if (fn_10406784(p1->f10) & 2) {
        v0 = fn_104506a7(fn_10411c18(p1, 0));
        goto L104488eb;
    }
    v0 = fn_10421198(((int *)g_104cc5b4)[p1->f10->f8 + 1], v1 = fn_1041a528(fn_10411c18(p1, 0), 4), 3, 1, 0);
L104488eb:
    fn_104183d9(v0);
    fn_10405c6d(g_104c33e4);
}
