// 0x1041263e OPEN flags=/O2 size=146
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { S2 *f0; int f4; int f8; int fc; int f10; int unk14; int f18; int unk1c; S3 *f20; int f24; int unk28; int unk2c; int unk30; int unk34; int unk38; char f3c; S1 *fn_1041263e(S2 *a, int b, int c, int d, S3 *e); };
struct S2 { char f0; char f1; short unk2; int unk4; int unk8; int unkc; S4 *f10; int unk14; int unk18; char f1c; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S1 *f1c; };
struct S4 { S2 *f0; S5 *f4; int fn_104149c7(int); };
struct S5 { int unk0; int unk4; S6 *f8; };
struct S6 { int unk0; int unk4; int unk8; int fc; };

S1 *S1::fn_1041263e(S2 *a, int b, int c, int d, S3 *e)
{
    S2 *v0;
    S4 *v1;
    S5 *v2;
    S6 *v3;
    int v4;
    int v5;

    if (a->f0 == 0x18) {
        v0 = a->f10->f0;
    } else {
        v0 = a;
    }
    this->f0 = v0;
    this->f4 = ((a->f0 != 0x18) - 1) & (int)a;
    v1 = v0->f10;
    v2 = v1->f4;
    v3 = v2->f8;
    v4 = v3->fc;
    this->f8 = b;
    v5 = v4 + 8;
    this->fc = v5;
    this->f10 = v5;
    this->f24 = d;
    if ((v0->f1 & 4)) {
        this->f3c |= 2;
        if ((v0->f1c & 7) != 3) {
            if (c) {
                this->f18 = c;
            } else {
                this->f18 = v0->f10->fn_104149c7(0);
            }
        }
    }
    if (e) {
        this->f20 = e;
        e->f1c = this;
    }
    return this;
}
