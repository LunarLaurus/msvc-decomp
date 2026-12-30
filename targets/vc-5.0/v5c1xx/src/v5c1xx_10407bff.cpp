// 0x10407bff OPEN flags=/O2 size=154
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; int unk8[128]; unsigned char f208; char unk209; short unk20a; S2 *f20c; int f210; int unk214; int unk218; unsigned char f21c; char unk21d; short unk21e; unsigned int f220; int f224; int f228; void fn_10407bff(int); };
struct S2 { int f0; unsigned char f4; char unk5; short unk6; int f8; int fc; unsigned char f10; char unk11; short unk12; int f14; int f18; int f1c; };

void S1::fn_10407bff(int p1)
{
    unsigned char v4;
    S2 *v0;

    if (this->f20c) {
        this->f4 = this->f20c->f0;
        this->f208 = this->f20c->f4;
        if (p1 != 0) {
            for (v4 = 1; v4 <= this->f208; v4++) {
                ((int *)this)[((p1 = v4) & 0xff) + 2] = ((int *)this->f20c->f8)[(unsigned char)(v4 - 1)];
            }
            this->f210 = (v0 = this->f20c)->fc;
            this->f21c = v0->f10;
            this->f228 = v0->f18;
            this->f220 = v0->f14;
            this->f224 = v0->f1c;
        }
    }
}
