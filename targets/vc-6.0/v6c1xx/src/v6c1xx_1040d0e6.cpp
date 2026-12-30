// 0x1040d0e6 OPEN flags=/O2 size=120
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int f0; S1 *f4; unsigned int f8; int unkc; int unk10; int unk14; unsigned char f18; S1 *fn_1040d0e6(int); int fn_1042e302(int); };

S1 *S2::fn_1040d0e6(int p1)
{
    int v1;
    S1 *v3;
    char v4;
    S1 *v8;

    if (((int)this->f4 + 5) > (this->f8 + this->f0)) {
        if ((v1 = this->fn_1042e302(5)) != 0) {
            v1 = 1;
        }
        goto L1040d0ff;
    }
    v1 = 1;
L1040d0ff:
    this->f18 = v4 = this->f18 & (char)(v3 = (S1 *)(v1 & -0xff));
    if (v4) {
        if (p1 <= 0x7fff) {
            *(short *)this->f4 = p1;
            this->f4 = v8 = (S1 *)((int)this->f4 + 2);
            return v8;
        }
        this->f4->f0 = (((p1 & -0x4000) | 0x4000) * 2) | (p1 & 0x7fff);
        this->f4 = v3 = (S1 *)((int)this->f4 + 4);
    }
    return v3;
}
