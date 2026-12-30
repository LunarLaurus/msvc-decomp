// 0x10416258 OPEN flags=/O2 size=129
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct Bits8_0_1 { unsigned char b : 1; unsigned char high : 7; };
struct S1 { unsigned char f0; char unk1; short unk2; int unk4; S2 *f8; S3 *fc; S3 *f10; S2 *fn_10416258(int); S2 *fn_1041ba31(int, S2 *); };
struct S2 { char unk0; unsigned char f1_0 : 3; unsigned char f1_3 : 5; unsigned char f2; char unk3; S3 *f4; int unk8; int unkc; S4 *f10; };
struct S3 { unsigned short f0; short unk2; int f4; };
struct S4 { short unk0; unsigned char f2; };
extern unsigned char g_104ccf78;
S2 *fn_10410187(int, S3 *, S2 *);

S2 *S1::fn_10416258(int p1)
{
    S3 *v1;
    S2 *v2;

    if ((v2 = this->f8)->f1_0 == 3) {
        v2->f4 = this->f10;
        goto L10416292;
    }
    if ((v1 = this->f10) == this->fc) {
        if (g_104ccf78 & 1) {
            goto L10416273;
        }
        if (!((v1->f4 != 0) || (((v1->f0 & 0x2fdf) != 0x40) || (this->f0 != 0x60)))) {
            v2 = fn_10410187(0x64, v1, v2);
        }
        goto L10416292;
    }
L10416273:
    ((Bits8_0_1 *)&(v2 = fn_10410187(0x64, v1, v2))->f2)->b = v2->f10->f2;
L10416292:
    if (p1 != 0) {
        v2 = this->fn_1041ba31(p1, v2);
    }
    return v2;
}
