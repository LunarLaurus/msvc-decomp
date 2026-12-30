// 0x10440142 OPEN flags=/O2 size=89
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int f0; int f4; S2 *f8; S2 *fc; int f10; int f14; S2 *f18; int unk1c; int unk20; char f24; int fn_10440142(void); };
struct S2 { char f0; char unk1; short unk2; S3 *f4; int unk8; int unkc; S2 *f10; S2 *f14; };
struct S3 { int fn_1040fcd7(void); };
S2 *fn_10428d1d(int, int);
S2 *fn_10428e89(int, S2 *, int);
int fn_1040e72a(int, S2 *, S2 *, int);

int S1::fn_10440142(void)
{
    S2 *v1;
    S2 *v3;
    S2 *v4;
    int v5;

    if (!(this->f24 & 1)) {
        this->f8 = fn_10428d1d(this->f10, 1);
    }
    v4 = this->f8;
    if ((this->f24 & 2)) {
        v1 = fn_10428e89(0x99, v4, this->f14);
        this->fc = v1;
        v4 = v1;
    }
    v3 = this->f18;
    if (v3) {
        if (!(v3->f0 != 0x37)) {
            this->f18 = v3->f10;
            v3->f10 = v3->f14;
            v3->f14 = v4;
            v3->f4 = v4->f4;
            v4 = v3;
        }
    }
    v5 = fn_1040e72a(0x70, v4, this->f18, v4->f4->fn_1040fcd7());
    this->f0 = v5;
    this->f4 = v5;
    return v5;
}
