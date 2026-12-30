// 0x1044207f OPEN flags=/O2 size=199
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int f4; };
struct S2 { int unk0; int f4; };
struct S3 { int unk0; int f4; };
extern S1 *g_104de3d8;
extern S2 *g_104de3ec;
extern S3 *g_104de3f4;
int fn_10441477(int, int);
int fn_1042e1cb(int);
int fn_1042dfd0(int, int);
int fn_104271a1(int, int);
int fn_1042a0fa(int);
int fn_10417d9a(int, int, int);

void fn_1044207f(int a, int b, int c)
{
    int v0;

    fn_10441477((int)&g_104de3d8, 8);
    fn_10441477((int)&g_104de3ec, 0xc);
    fn_10441477((int)&g_104de3f4, 0xb);
    if (a) {
        fn_1042e1cb(a);
        goto L104420b2;
    }
L104420b2:
    if (c) {
        v0 = fn_1042dfd0(c, 2);
        if (!v0) {
            goto L10442122;
        }
        fn_104271a1(0x3a, g_104de3d8->f4);
        fn_1042a0fa(g_104de3ec->f4);
        fn_1042e1cb(v0);
        fn_1042a0fa(g_104de3d8->f4);
L10442103:
        if (b) {
            fn_10417d9a(b, g_104de3f4->f4, 0);
        }
        return;
    }
L10442122:
    g_104de3d8->f4 = g_104de3ec->f4;
    fn_1042a0fa(g_104de3ec->f4);
    goto L10442103;
}
