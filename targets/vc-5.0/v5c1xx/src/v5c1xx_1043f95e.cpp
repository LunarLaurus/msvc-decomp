// 0x1043f95e OPEN flags=/O2 size=86
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { int unk0; int unk4; S3 *f8; int unkc; S5 *f10; int fn_1043f95e(S2 *a); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; S6 *f3c; };
struct S3 { int unk0; int unk4; S4 *f8; };
struct S4 { char f0; };
struct S5 { char unk0; char f1; short unk2; int f4; short f8; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; char f2c; char f2d; };
extern char g_104cf298[];
S6 *fn_104b415b(S5 *);

int S1::fn_1043f95e(S2 *a)
{
    S6 *v5;

    if (this->f8->f8) {
        if (!(g_104cf298[(unsigned char)this->f8->f8->f0] != 0x60)) {
            if (!this->f10->f4) {
                goto L1043f984;
            }
        }
        return 0;
    }
    return 0;
L1043f984:
    if ((!(this->f10->f1 & 4)) || (this->f10->f8 < 0)) {
        return 0;
    }
    v5 = a->f3c;
    if (v5) {
L1043f9a0:
        return !(((0x20 & v5->f2c)) && ((v5->f2d & 0x10)));
    }
    v5 = fn_104b415b(this->f10);
    if (v5) {
        goto L1043f9a0;
    }
    return 0;
}
