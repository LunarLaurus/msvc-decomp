// 0x10418701 OPEN flags=/O2 size=104
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S2 *f4; int unk8; S3 *fc; S2 *fn_10418701(int); S2 *fn_104187fd(int, S2 *); };
struct S2 { char unk0; unsigned char f1_0 : 7; unsigned char f1_7 : 1; short unk2; S3 *f4; };
struct S3 { unsigned short f0; unsigned short f2; S3 *fn_10482f85(void); };

S2 *S1::fn_10418701(int p1)
{
    unsigned short v1;
    S3 *v4;
    S3 *v0;

    if (!(bool)(((v1 = (v0 = this->fc)->f0) >> 7) & 1) || (((char)v1 & -0x71) != -0x7e)) {
        v4 = v0;
        goto L10418738;
    }
    if ((v0->f2 & 0x18) != 0x18) {
        if ((v0->f2 & 0x18) == 8) {
            goto L10497d3a;
        }
        v4 = v0;
L10418738:
        this->f4->f4 = v4;
        this->f4->f1_7 = 0;
        return p1 != 0 ? this->fn_104187fd(p1, this->f4) : this->f4;
    }
L10497d3a:
    v4 = v0->fn_10482f85();
    goto L10418738;
}
