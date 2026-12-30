// 0x10413a7d OPEN flags=/O2 size=95
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; unsigned int fc; int unk10; int unk14; S2 *f18; char fn_10413a7d(S2 *, int); int fn_10417430(S2 *, int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; S3 *f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; unsigned char f3c_0 : 6; unsigned char f3c_6 : 1; char f3c_7 : 1; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; };

char S1::fn_10413a7d(S2 *p1, int p2)
{
    S2 *v0;

    p1->f3c_6 = 1;
    if (this->f18 == p1) {
        goto L10413ac4;
    }
    for (;;) {
        if (v0 = p1->f1c) {
            v0->f20 = p1->f20;
        }
        if (p1->f20) {
            p1->f20->f1c = p1->f1c;
        }
        if (!p1->f3c_7) {
            this->fc--;
        }
        if (this->fc > 0) {
            return 0;
        }
        this->fn_10417430(p1, p2);
        return 1;
L10413ac4:
        this->f18 = p1->f1c;
    }
    return 1;
}
