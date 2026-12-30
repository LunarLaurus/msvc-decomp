// 0x0045bb61 OPEN flags=/O2 /Gr /Ow size=71
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S1 *f0; int unk4; char unk8; char f9_0 : 1; unsigned char f9_1 : 7; short unka; int unkc; int unk10; int unk14; S3 *f18; };
struct S2 { S1 *f0; };
struct S3 { S3 *f0; };
int fn_00407fa0(S3 *, int);

int fn_0045bb61(S1 *p1, S2 *p2, int p3)
{
    S1 *v0;
    S3 *v2;

    for (v0 = p2->f0; p1 != v0; p1 = p1->f0) {
        if (p1->f9_0 && (v2 = p1->f18)) {
            do {
                if (fn_00407fa0(v2, p3) != 0) {
                    return 1;
                }
            } while ((v2 = v2->f0) != 0);
        }
    }
    return 0;
}
