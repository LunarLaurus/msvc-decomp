// 0x104311ed OPEN flags=/O2 size=91
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; S3 *f4; int fn_10431273(int, int, S2 *); int fn_104311ed(S2 *a, int b); };
struct S2 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S3 { int unk4; char f8; virtual int v0(void); int fn_1049254d(void); };
struct S4 { S5 *f0; };
struct S5 { int unk0; int unk4; S2 *f8; };
char fn_10431248(S2 *);

int S1::fn_104311ed(S2 *a, int b)
{
    S2 *v0;
    S3 *v1;

    if (!a) {
        return 0;
    }
    if ((a->f0 & 0x1f) == 0x12) {
        v0 = a->f14->f0->f8;
    } else {
        v0 = a;
    }
    if (!fn_10431248(v0)) {
        return 0;
    }
    if (!((char)this->f4->v0())) {
        v1 = this->f4;
        if ((unsigned char)v1->f8 < 251) {
            v1->fn_1049254d();
        }
    }
    if (b == 0xfd) {
        return this->fn_10431273(0, 0xfd, v0);
    }
    return this->fn_10431273(4, b, v0);
}
