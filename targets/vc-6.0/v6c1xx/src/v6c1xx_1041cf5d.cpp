// 0x1041cf5d OPEN flags=/O2 size=116
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int unk4; int unk8; S3 *fc; };
struct S2 { int unk0; int unk4; int unk8; S3 *fc; };
struct S3 { short unk0; unsigned char f2; char unk3; int unk4; S5 *f8; S4 *fn_1040fcd7(void); };
struct S4 { unsigned short f0; };
struct S5 { S6 *f0; int unk4; int unk8; int fc; };
struct S6 { int unk0; S7 *f4; };
struct S7 { short unk0; unsigned short f2; };
extern int g_104d15c0;
int fn_10488c94(int, int, int, int, int);

char fn_1041cf5d(S1 *p1, S2 *p2, int p3, char p4)
{
    S3 *v0;
    S3 *v1;
    S4 *v2;
    S4 *v3;

    if ((v0 = p1->fc)->f8->fc != (v1 = p2->fc)->f8->fc) {
        return 0;
    }
    if ((v1->f8->f0->f4->f2 ^ v0->f8->f0->f4->f2) & 0x3e0) {
        goto L104adeee;
    }
    if ((v2 = v0->fn_1040fcd7()) != (v3 = v1->fn_1040fcd7())) {
        if ((bool)((v2->f0 >> 11) & 1) || (bool)((v3->f0 >> 11) & 1)) {
            goto L1041cfb3;
        }
        if (p4) {
            fn_10488c94(0x22b, p3, (int)p1 - 8, ((int *)g_104d15c0)[*(short *)((char *)p2 - 2) + 1], (int)p2 - 8);
            return 1;
        }
        return 0;
    }
L1041cfb3:
    if ((v1->f2 ^ v0->f2) & 7) {
        if (!p4) {
            goto L104adeee;
        }
        fn_10488c94(0x22b, p3, (int)p1 - 8, ((int *)g_104d15c0)[*(short *)((char *)p2 - 2) + 1], (int)p2 - 8);
    }
    return 1;
L104adeee:
    return 0;
}
