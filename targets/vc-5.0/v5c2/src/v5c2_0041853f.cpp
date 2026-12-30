// 0x0041853f OPEN flags=/O2 /Gr /Ow size=70
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S2 *f0; };
struct S2 { S2 *f0; int unk4; int unk8; S3 *fc; S4 *f10; };
struct S3 { S3 *f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
extern int g_0048f8a0;
extern int g_0048fa34;
int fn_00401139(S3 *);

void fn_0041853f(void)
{
    S3 *v2;
    S1 *v0;
    S2 *v1;
    S3 *v5;

    v0 = (S1 *)&g_0048f8a0;
    goto L00418577;
L0041854c:
    v1->f10->f18 = 0;
    for (v5 = v1->fc; v5 != 0; v5 = v2) {
        v2 = v5->f0;
        fn_00401139(v5);
    }
    if ((v1 = v1->f0) != 0) {
        goto L0041854c;
    }
    while ((unsigned int)(v0 = (S1 *)((int)v0 + 4)) < (int)&g_0048fa34) {
L00418577:
        if (v1 = v0->f0) {
            goto L0041854c;
        }
    }
}
