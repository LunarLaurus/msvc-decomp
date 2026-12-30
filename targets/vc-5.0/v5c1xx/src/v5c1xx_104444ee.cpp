// 0x104444ee OPEN flags=/O2 size=112
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { char f0; unsigned char f1; short unk2; S2 *f4; int unk8; int unkc; S3 *f10; };
struct S2 { int unk0; S4 *f4; };
struct S3 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S2 *f10; };
struct S4 { unsigned short f0; };
extern char g_104cf298[];
int fn_1042c3c5(S2 *);
int fn_104918e0(int);

int fn_104444ee(S1 *a)
{
    S4 *v7;

    if (!a->f4) {
        goto L10478b26;
    }
    if (!((a->f1 & 7) != 4)) {
        if (!a->f10->f10->f4) {
            goto L10444554;
        }
        if ((a->f10->f10->f4->f0 & 0x77) != 2) {
            goto L10478b33;
        }
        return fn_1042c3c5(a->f10->f10);
    }
    if ((!(g_104cf298[(unsigned char)a->f0] != 0x3d)) && (a->f10->f0 == 0x35)) {
        fn_104918e0(0x46);
        return 0;
    }
    v7 = a->f4->f4;
    if (!(v7)) {
L10444554:
        return fn_1042c3c5(a->f4);
L10478b26:
        fn_104918e0(0x46);
        return 0;
L10478b33:
        if ((a->f10->f10->f4->f0 & 0x77) != 4) {
            goto L10444554;
        }
        v7 = a->f4->f4;
    }
    if ((8 & v7->f0)) {
        fn_104918e0(0x46);
        return 0;
    }
    goto L10444554;
}
