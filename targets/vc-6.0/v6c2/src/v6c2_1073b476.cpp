// 0x1073b476 OPEN flags=/O2 /Gr /Ow size=99
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; char f8; };
struct S2 { int f0; int f4; S2 *f8; };
extern S2 *g_1079f144;
int fn_107272b5(int, S1 *);
int fn_1073b21f(int, int, int);
int fn_107025f1(int, S1 *);

void fn_1073b476(S1 *a, int b, int c, int d)
{
    S2 *v1;

    v1 = g_1079f144;
    if (!(v1)) {
        return;
    }
L1073b493:
    if (!(a->f8 == 2)) {
L1073b499:
        if (fn_107025f1(v1->f0, a)) {
            fn_1073b21f(v1->f4, b, c);
        }
        v1 = v1->f8;
        if (v1) {
            goto L1073b493;
        }
        return;
    }
    if (!fn_107272b5(v1->f0, a)) {
        goto L1073b499;
    }
    fn_1073b21f(v1->f4, b, c);
}
