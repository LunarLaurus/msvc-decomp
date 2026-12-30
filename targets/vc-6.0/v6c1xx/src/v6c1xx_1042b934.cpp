// 0x1042b934 OPEN flags=/O2 size=139
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { char f0; char unk1; short unk2; S2 *f4; S3 *f8; S3 *fc; S2 *fn_104187fd(int, S2 *); S2 *fn_1042b934(int); };
struct S2 { char unk0; unsigned char f1_0 : 3; unsigned char f1_3 : 5; unsigned char f2; char unk3; S3 *f4; int unk8; int unkc; S4 *f10; };
struct S3 { unsigned short f0_0 : 12; unsigned short f0_12 : 4; };
struct S4 { short unk0; unsigned char f2; };
extern unsigned char g_104d1bc8;
S2 *fn_10411aed(int, S3 *, S2 *);

S2 *S1::fn_1042b934(int p1)
{
    char v3;
    char v5;
    char v2;
    S2 *v0;

    if ((v0 = this->f4)->f1_0 == 3) {
        v0->f4 = this->fc;
    } else {
        if ((this->fc != this->f8) || (g_104d1bc8 & 1)) {
            v0->f2 = v5 = (((v0 = fn_10411aed(0x64, this->fc, v0))->f10->f2 ^ v0->f2) & 1) ^ v0->f2;
            v0->f2 = v5 ^ ((v0->f10->f2 ^ v5) & 4);
            goto L1042b95e;
        }
        if (this->f0 != 0x60) {
L1042b95e:
            return p1 == 0 ? v0 : this->fn_104187fd(p1, v0);
        }
        if (this->fc->f0_0 == 0x10) {
            v0 = fn_10411aed(0x64, this->fc, v0);
            v0->f2 = v3 = (((v2 = v0->f2) ^ v0->f10->f2) & 1) ^ v2;
            v0->f2 = ((v3 ^ v0->f10->f2) & 4) ^ v3;
        }
    }
    goto L1042b95e;
}
