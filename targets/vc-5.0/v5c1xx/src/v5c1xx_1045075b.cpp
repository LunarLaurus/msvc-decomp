// 0x1045075b OPEN flags=/O2 size=192
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { S3 *f0; int f4; };
struct S2 { S4 *f0; int fn_1049b554(int, int); };
struct S3 { int unk0; short unk4; short f6; int f8; int unkc; int unk10; int unk14; int unk18; char unk1c; char f1d; };
struct S4 { int unk0; int unk4; int unk8; int fc; };
extern int g_104bf5a8;
extern int g_104cc5b4;
extern int g_104cd14c;
extern S2 *g_104cd5bc;
int fn_10404417(int);
int fn_10403296(int, int);
int fn_104047e6(int, int);
int fn_104048df(int, int, int);
int fn_104048fb(int);
int fn_10403fc2(int);
int fn_10412057(int, int, int);
int fn_10405ea0(int);

int fn_1045075b(S1 *a, int b)
{
    int v0;
    S2 *v1;
    S3 *v2;

    fn_10404417(1);
    g_104bf5a8 = 0;
    fn_10403296(0x53, 0);
    fn_104048fb(fn_104048df(0x6c, fn_104047e6(b, 0), 0));
    v0 = fn_10412057(0, fn_10403fc2(a->f4), 2);
    fn_104048fb(fn_104048df(0x9d, fn_10403fc2(3), v0));
    fn_10403296(0x47, 0);
    fn_10403296(0x54, fn_10403fc2(0));
    if (g_104cd14c) {
        v1 = g_104cd5bc;
        if (v1->f0->fc) {
            v2 = a->f0;
            if ((v2->f1d & 1)) {
                v1->fn_1049b554(((int *)g_104cc5b4)[v2->f6 + 1], v2->f8);
            }
        }
    }
    return fn_10405ea0(b);
}
