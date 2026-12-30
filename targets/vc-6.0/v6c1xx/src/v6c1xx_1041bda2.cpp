// 0x1041bda2 OPEN flags=/O2 size=163
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; char unk1; unsigned char f2_0 : 4; unsigned char f2_4 : 1; unsigned char f2_5 : 1; unsigned char f2_6 : 2; char unk3; int unk4; int unk8; int fc; int unk10; S3 *f14; };
struct S2 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; S1 *f28; int unk2c; int unk30; int unk34; int f38; int unk3c; int unk40; int unk44; int unk48; int f4c; int unk50; char unk54; unsigned char f55_0 : 2; unsigned char f55_2 : 1; unsigned char f55_3 : 5; int fn_10403104(int); S1 *fn_1041bda2(void); };
struct S3 { S4 *f0; };
struct S4 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; char unk1; short unk2; int unk4; S1 *f8; };
extern unsigned char g_104d1bc4;
S1 *fn_1040dd23(S1 *, int, int, int, int, S2 *, int);
short fn_10488c94(int, S1 *);

S1 *S2::fn_1041bda2(void)
{
    char v3;
    S1 *v4;
    S1 *v1;
    int v2;

    if (!this->f28) {
        return this->f28;
    }
    if (this->f28->f14->f0->f8->f2_5) {
        if (this->f28->f14->f0->f8->f2_4) {
            v1 = (S1 *)(this->f28->f14->f0->f8->fc - 8);
            v4 = this->f28->f14->f0->f8;
        } else {
            v1 = this->f28->f14->f0->f8;
            v4 = (S1 *)(this->f28->f14->f0->f8->fc - 8);
        }
        goto L1041bdc7;
    }
    v4 = this->f28->f14->f0->f8;
    v1 = this->f28->f14->f0->f8;
L1041bdc7:
    if (!(g_104d1bc4 & 0x10)) {
        if ((this->f4c != 7) && (this->f4c != 8)) {
            goto L1041be3b;
        }
        if ((v1->f0_0 != 0x10) && (v1->f0_0 != 7)) {
            if ((v1->f0_0 == 6) || (v1->f0_0 == 0x11)) {
                goto L1041bdf9;
            }
            if (v1->f0_0 != 8) {
                goto L1047a532;
            }
        }
L1041bdf9:
        if (this->f38 != 0) {
            v2 = this->f38;
            goto L1041be09;
        }
        v2 = this->fn_10403104(5);
L1041be09:
        if (!(v4 = fn_1040dd23(v1, this->f8, 1, 0, v2, this, 1))) {
            return 0;
        }
    }
L1041be26:
    if (this->f28) {
        this->f28->f14->f0->f8 = v4;
        return this->f28;
    }
    return v4;
L1041be3b:
    if (this->f55_2) {
        goto L1041be26;
    }
    for (; 1; fn_10488c94(0x3f, v1)) {
        v4 = v1;
        goto L1041be26;
L1047a532:
        if ((v1->f0_0 == 0x1b) || ((v1->f0_0 == 0x1a) && (((v3 = v1->f14->f0->f0_0) == 0x10) || (v3 == 7) || (v3 == 6) || ((v3 == 0x11) || (v3 == 8) || (v3 == 0x1b))))) {
            goto L1041bdf9;
        }
    }
    return 0;
}
