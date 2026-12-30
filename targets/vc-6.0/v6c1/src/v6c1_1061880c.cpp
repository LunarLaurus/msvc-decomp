// 0x1061880c OPEN flags=/O2 size=122
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { S2 *f0; int f4; int fn_10601026(void); };
struct S2 { char f0; char f1; short unk2; int f4; int unk8; int unkc; S3 *f10; };
struct S3 { char f0; char f1; short unk2; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; short unk20; char unk22; char f23; };
struct S4 { char f0; };
extern int g_1065e1c8;
extern int g_1066da14;
S4 *fn_1061cf40(S3 *);
int fn_1060d802(S4 *, int);
S2 *fn_106063bc(int, S2 *, int, int);
int fn_1064244b(int, S3 *);

S2 *fn_1061880c(S3 *a)
{
    int v0;
    int v1;
    S1 *v2;
    S2 *v3;
    S2 *v4;
    char v5;
    char v6;
    int v7;

    if (!a) {
        goto L1063c32c;
    }
    v0 = g_1065e1c8;
    v1 = v0 << 5;
    v2 = (S1 *)(v1 + ((int)((int)&g_1066da14)));
    v3 = v2->f0;
    v4 = (S2 *)((char *)v3 + 24);
    v2->f0 = v4;
    if ((unsigned int)(int)v4 > (unsigned int)v2->f4) {
        goto L1063c331;
    }
L1061883b:
    v3->f0 = 6;
    v3->f1 = 4;
    v3->f10 = a;
    if ((a->f1 & 4)) {
        goto L1063c33b;
    }
    v3->f4 = a->f14;
    if ((a->f23 & 1)) {
        goto L10618861;
    }
L1061885c:
    return v3;
L10618861:
    v5 = a->f0;
    v6 = v5 & 0x1f;
    if (v6 == 7) {
        goto L1061885c;
    }
    if (v6 == 8) {
        goto L1061885c;
    }
    if ((fn_1061cf40(a)->f0 & 0x1f) != 0xe) {
        goto L1063c34e;
    }
    goto L1061885c;
L1063c32c:
    return 0;
L1063c331:
    v2->fn_10601026();
    goto L1061883b;
L1063c33b:
    fn_1064244b(0x113, a);
    return 0;
L1063c34e:
    v7 = v3->f4;
    return fn_106063bc(0x5d, v3, fn_1060d802(fn_1061cf40(a), 0), v7);
}
