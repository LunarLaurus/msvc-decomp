// 0x1044c0a4 OPEN flags=/O2 size=90
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { short unk0; char f2; char unk3; char f4; char unk5; short unk6; int unk8; int unkc; int f10; };
extern int g_104d4700;
S1 *fn_1044c0fe(int);
int fn_10488c94(int, int);
S1 *fn_1044c141(int);
int fn_10428cb4(S1 *);
int fn_1044c19e(S1 *);
int fn_1044c211(int, S1 *, int);
int fn_1042a0fa(int);

int fn_1044c0a4(int a)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    v0 = fn_1044c0fe(a);
    if (v0) {
        if ((v0->f2 & 4)) {
            fn_10488c94(0x2d, a);
        }
        v2 = v0;
    } else {
        v1 = fn_1044c141(a);
        v1->f4 |= 0x20;
        fn_10428cb4(v1);
        v2 = v1;
    }
    v2->f10 = g_104d4700;
    fn_1044c19e(v2);
    return fn_1042a0fa(fn_1044c211(6, v2, 0));
}
