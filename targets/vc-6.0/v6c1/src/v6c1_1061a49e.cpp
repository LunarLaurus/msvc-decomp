// 0x1061a49e OPEN flags=/O2 size=87
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { char unk0; char f1_0 : 1; unsigned char f1_1 : 7; short unk2; unsigned char f4_0 : 1; unsigned char f4_1 : 1; unsigned char f4_2 : 1; unsigned char f4_3 : 5; char unk5; short unk6; int unk8; int unkc; int unk10; int unk14; unsigned char f18_0 : 2; unsigned char f18_2 : 6; char unk19; short unk1a; int unk1c; int unk20; int f24; char unk28; unsigned char f29; };
extern int g_1065da18;
extern int g_1065df5c;
extern int g_1065df60;
extern int g_1065df64;
int fn_1064244b(int, int, S1 *);

void fn_1061a49e(S1 *p1)
{
    int v0;
    char v2;
    int v1;
    char v3;
    S1 *v4;

    if (p1->f1_0) {
        if (p1->f4_1) {
            goto L10639b80;
        }
        v4 = p1;
        goto L1061a4c8;
    }
    v0 = g_1065df5c;
    v1 = g_1065df60;
    if (p1->f18_0) {
        if (p1->f29 > (g_1065df64 + v1 + v0)) {
            goto L1061a4c1;
        }
        v4 = p1;
        goto L1061a4c8;
    }
L1061a4c1:
    v4 = p1;
    p1->f29 = g_1065df64 + v1 + (v2 = v0);
L1061a4c8:
    if (v4->f1_0) {
        v4->f4_2 = 1;
        return;
    }
    return;
L10639b80:
    switch (p1->f24) {
    default:
        v3 = 6;
        goto L10639b8d;
    case 0x14:
        v3 = 0x67;
        goto L10639b8d;
    case 0x13:
        v3 = 0x63;
        goto L10639b8d;
    }
L10639b8d:
    v4 = p1;
    p1 = (S1 *)v3;
    if (!(g_1065da18 & 0x10000)) {
        if (v3 != 6) {
            fn_1064244b(0x2c1, 0x4c, (S1 *)((int)p1 & 0xff));
            goto L1061a4c8;
        }
        fn_1064244b(0x2c1, 0x53, v4);
    }
    goto L1061a4c8;
}
