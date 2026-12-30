// 0x104107ab OPEN flags=/O2 size=62
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { char f0; };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { char f0; };
int fn_10410902(S1 *, int, int);

int fn_104107ab(S1 *p1, S2 *p2, int p3)
{
    S3 *v2;
    int v1;

    if (p3 & 0xff00) {
        p1->f0 = 0x3f;
        v2 = (S3 *)(p1 + 1);
        if (p3 & 0x8000) {
            v2->f0 = 0x5f;
            v2++;
        }
        v2->f0 = ((unsigned int)p3 >> 8) & -0x81;
        return (int)v2 + 1;
    }
    v1 = p2->f8;
    return fn_10410902(p1, v1, 0);
}
