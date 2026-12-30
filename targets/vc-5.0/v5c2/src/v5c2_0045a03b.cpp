// 0x0045a03b OPEN flags=/O2 /Gr /Ow size=66
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; char unk8; char f9; short unka; S1 *fc; };
struct S2 { int unk0; int unk4; int unk8; S1 *fc; };
struct S3 { int f0; };
int fn_0041ceae(S1 *, int);

S1 *fn_0045a03b(S2 *p1, int p2, S3 *p3)
{
    int v2;
    S1 *v3;

    for (v3 = p1->fc; v3 != 0; v3 = v3->fc) {
        if (v3->f9 & 1) {
            v2 = fn_0041ceae(v3, p2);
            if (v2) {
                if (p3) {
                    p3->f0 = v2;
                }
                return v3;
            }
            goto L10756f18;
        }
L10756f18:
        ;
    }
    return 0;
}
