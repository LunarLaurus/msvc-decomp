// 0x1061eb91 OPEN flags=/O2 size=84
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char unk0; char f1; char unk2; char f3; int unk4; int unk8; int unkc; int f10; };
extern int g_1065ff44;
S1 *fn_1061eaea(int);
int fn_1064244b(int, int);
S1 *fn_1061eb34(int);
int fn_10618a64(S1 *);
int fn_1061ebe5(int, S1 *, int);
int fn_10618fdc(int);

int fn_1061eb91(int a)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    v0 = fn_1061eaea(a);
    if (v0) {
        if ((v0->f1 & 1)) {
            fn_1064244b(0x2d, a);
        }
        v2 = v0;
    } else {
        v1 = fn_1061eb34(a);
        v1->f3 |= 0x20;
        fn_10618a64(v1);
        v2 = v1;
    }
    v2->f10 = g_1065ff44;
    return fn_10618fdc(fn_1061ebe5(6, v2, 0));
}
