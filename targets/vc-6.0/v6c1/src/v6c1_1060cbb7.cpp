// 0x1060cbb7 OPEN flags=/O2 size=124
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *f0; };
struct S2 { int unk0; S3 *f4; };
struct S3 { unsigned char f0; };
int fn_1060cc33(S3 *, S1 *);
S2 *fn_1061b040(int, int, S2 *);

void fn_1060cbb7(S1 *p1, S1 *p2)
{
    S3 *v4;
    int v3;
    S2 *v2;
    int v1;

    if (p2->f0) {
        if ((bool)((*(unsigned short *)&p2->f0->f4->f0 >> 7) & 1)) {
            goto L1060cbe7;
        }
        if ((v1 = fn_1060cc33(p1->f0->f4, p2)) != 0) {
            p2->f0 = fn_1061b040(0x64, v1, p2->f0);
        }
    }
L1060cbe7:
    if (v2 = p1->f0) {
        if ((bool)((*(unsigned short *)&v2->f4->f0 >> 7) & 1)) {
            return;
        }
        if ((v3 = fn_1060cc33(v4 = p2->f0->f4, p1)) != 0) {
            p1->f0 = fn_1061b040(0x64, v3, p1->f0);
        }
    }
}
