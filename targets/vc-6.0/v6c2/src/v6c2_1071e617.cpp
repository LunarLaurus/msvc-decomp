// 0x1071e617 OPEN flags=/O2 /Gr /Ow size=68
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S2 *f0; };
struct S2 { S2 *f0; int unk4; int unk8; S3 *fc; S4 *f10; };
struct S3 { S3 *f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
extern int g_1079947c;
extern int g_10799610;
int fn_10701b9d(S3 *);

void fn_1071e617(void)
{
    S3 *v3;
    S1 *v0;
    S2 *v6;
    S3 *v5;

    v0 = (S1 *)&g_1079947c;
    do {
        if ((v6 = v0->f0) != 0) {
            goto L1071e639;
        }
L1071e629:
        v0 = (S1 *)((int)v0 + 4);
    } while ((int)v0 < (int)&g_10799610);
    return;
L1071e639:
    v6->f10->f18 = 0;
    for (v3 = v6->fc; v3 != 0; v3 = v5) {
        v5 = v3->f0;
        fn_10701b9d(v3);
    }
    if (v6 = v6->f0) {
        goto L1071e639;
    }
    goto L1071e629;
}
