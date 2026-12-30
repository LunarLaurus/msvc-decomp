// 0x10420e8f OPEN flags=/O2 size=226
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; short unk4; short f6; };
struct S2 { char unk0; unsigned char f1_0 : 5; unsigned char f1_5 : 1; unsigned char f1_6 : 2; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S3 *f20; };
struct S3 { int unk0[16]; unsigned char f40_0 : 4; unsigned char f40_4 : 1; unsigned char f40_5 : 3; };
extern int g_104cc5b4;
int fn_104169e5(int);
int fn_104177b9(S1 *, int, int, int, int);
int fn_104183d9(int);
int fn_10420f71(S2 *, int, int, int, int);
int fn_10421008(S2 *, int, int, int, char);
int fn_10421198(S2 *, int, int, int, char);
int fn_104212d2(int, int, S2 *);
int fn_104a9bc7(S2 *);

int fn_10420e8f(S1 *p1, S2 *p2, int p3, int p4, int p5, int p6, int p7)
{
    int v0;
    int v1;

    if (p1 != 0) {
        v1 = fn_104177b9(p1, p3, p4, fn_104169e5(p4), 0);
        if (p2 == 0) {
            p2 = (S2 *)((int *)g_104cc5b4)[1 + p1->f6];
        }
        goto L10420ebf;
    }
    v1 = fn_10420f71(p2 = p2, p3, p4, 0, p6);
L10420ebf:
    if (p7 && (p2->f1_5 && !p2->f20->f40_4)) {
        if (!fn_10421008(p2, p3, 3, 1, !p6)) {
            fn_104a9bc7(p2);
            goto L10420f16;
        }
        v1 = fn_104212d2(v1, v0 = fn_10421198(p2, p3, 3, 1, !p6), p2);
    }
L10420f16:
    if (v1 == p3) {
        return 0;
    }
    if (p5 != 0) {
        fn_104183d9(v1);
        return 0;
    }
    return v1;
}
