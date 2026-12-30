// 0x1044c750 OPEN flags=/O2 size=180
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { S3 *f0; int f4; };
struct S2 { S4 *f0; int fn_10495db0(int, int); };
struct S3 { int unk0; short unk4; short f6; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; char unk20; char f21; };
struct S4 { int unk0; int unk4; int unk8; char fc; };
extern int g_104d15c0;
extern char g_104d1d5e;
extern S2 *g_104d2184;
extern int g_104de3b8;
int fn_10428997(int);
int fn_104285a1(int);
int fn_104271a1(int, int);
int fn_10428d1d(int, int);
int fn_10428e89(int, int, int);
int fn_10428ea5(int);
int fn_1042780e(int);
int fn_10412043(int, int, int);
int fn_1042a445(int);

int fn_1044c750(S1 *a, int b)
{
    int v0;
    S2 *v1;
    S3 *v2;

    fn_10428997(1);
    fn_104285a1(b);
    g_104de3b8 = 0;
    fn_104271a1(0x53, 0);
    fn_10428ea5(fn_10428e89(0x6c, fn_10428d1d(b, 0), 0));
    v0 = fn_10412043(0, fn_1042780e(a->f4), 2);
    fn_10428ea5(fn_10428e89(0x9d, fn_1042780e(3), v0));
    fn_104271a1(0x47, 0);
    fn_104271a1(0x54, fn_1042780e(0));
    if (g_104d1d5e) {
        v1 = g_104d2184;
        if (v1->f0->fc) {
            v2 = a->f0;
            if ((v2->f21 & 1)) {
                v1->fn_10495db0(((int *)g_104d15c0)[v2->f6 + 1], v2->f8);
            }
        }
    }
    return fn_1042a445(b);
}
