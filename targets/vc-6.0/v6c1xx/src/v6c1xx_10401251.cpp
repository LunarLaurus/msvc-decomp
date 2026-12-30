// 0x10401251 OPEN flags=/O2 size=111
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; int unk8; int fc; };
struct S3 { int f0; unsigned int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S4 { char f0; S4 *fn_10401251(char a, int b, int c); };

S4 *S4::fn_10401251(char a, int b, int c)
{
    S2 *v2;
    S1 *v3;
    S3 *v4;

    this->f0 = ((this->f0 ^ a) & 0x1f) ^ this->f0;
    if (a != 4) {
        if (!((unsigned char)a > 15)) {
L10401270:
            v3 = (S1 *)((char *)this + 8);
            if (v3) {
                v3->f0 = b;
                v3->f4 = 0;
                return this;
            }
            return this;
        }
        if (!((unsigned char)a > 17)) {
            v2 = (S2 *)((char *)this + 8);
            if (!v2) {
                return this;
            }
            v2->f4 = 0;
            v2->f0 = b;
            v2->fc = 0;
            return this;
        }
        goto L10401270;
    }
    v4 = (S3 *)((char *)this + 8);
    if (v4) {
        v4->f4 = 0;
        v4->f0 = b;
        v4->f20 = 0;
    }
    return this;
}
