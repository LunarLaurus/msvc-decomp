// 0x1060a9e0 OPEN flags=/O2 size=50
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int f4; S3 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; int unk2c; char f30; void fn_1060a9e0(S2 *a); };
struct S2 { short f0; short unk2; int unk4; int f8; };
struct S3 { char f0; };
int fn_1064244b(int, int);

void S1::fn_1060a9e0(S2 *a)
{
    if (this->f4) {
        if (!a->f8) {
            if ((this->f8->f0 & (-0x71)) == (-0x7d)) {
                fn_1064244b(0x57, this->f28);
                this->f30 |= 1;
                a->f8 = 1;
            }
        }
        if ((this->f8->f0 & (-0x7d)) == (-0x7f)) {
            fn_1064244b(0x5a, this->f28);
            this->f30 |= 1;
            a->f0 = 0x82;
            a->f8 = 0;
        }
    }
}
