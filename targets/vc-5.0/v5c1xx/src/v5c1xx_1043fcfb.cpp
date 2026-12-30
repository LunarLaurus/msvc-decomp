// 0x1043fcfb OPEN flags=/O2 size=105
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S3 *f4; S2 *fn_104067ed(void); int fn_1043fcfb(S1 *); };
struct S2 { int fn_10435b3c(S2 *, int); };
struct S3 { short unk0; unsigned char f2; char unk3; int unk4; int f8; };
int fn_1043fd64(int, int);

int S1::fn_1043fcfb(S1 *p1)
{
    S2 *v2;
    int v0;
    S2 *v1;

    if (this == p1) {
        return 1;
    }
    if (0x70 & (this->f4->f2 ^ p1->f4->f2)) {
        return 0;
    }
    if (!(v0 = fn_1043fd64(this->f4->f8, p1->f4->f8))) {
        return v0;
    }
    v1 = this->fn_104067ed();
    return v1->fn_10435b3c(v2 = p1->fn_104067ed(), 0);
}
