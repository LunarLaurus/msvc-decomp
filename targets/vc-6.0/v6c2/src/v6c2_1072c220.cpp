// 0x1072c220 OPEN flags=/O2 /Gr /Ow size=89
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int f4; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S3 *f1c; };
struct S3 { S3 *f0; int unk4; int unk8; int fc; };
extern int g_1079d684;
extern int g_1079d688;
int fn_1072ad0d(int, int, int);

void fn_1072c220(S2 *a, int b, int c)
{
    S1 *v5;
    S3 *v1;

    for (v1 = a->f1c; v1; v1 = v1->f0) {
        if (v1->fc) {
            v5 = (S1 *)(g_1079d688 + ((v1->fc * 5) * 4));
            if (!b) {
                v5->f4 = fn_1072ad0d(v5->f4, g_1079d684, 4);
            }
            v5->f4 = fn_1072ad0d(v5->f4, c, 4);
        }
    }
}
