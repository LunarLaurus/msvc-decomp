// 0x10416c01 OPEN flags=/O2 size=193
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { char unk0; char f1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int f3c; int unk40; int unk44; int unk48; short unk4c; char f4e; char fn_10416c01(S2 *a, S2 *b, char c); };
struct S2 { short unk0; char f2; int fn_1043235c(void); };
struct S3 { int fn_10416cc2(S2 *, S2 *, int); };
extern S3 *g_104d1534;

char S1::fn_10416c01(S2 *a, S2 *b, char c)
{
    int v0;
    char v1;
    int v2;

    if (!(4 & a->f2)) {
        a->fn_1043235c();
    }
    if (!(b->f2 & 4)) {
        b->fn_1043235c();
    }
    if (!(a->f2 & 4)) {
        return 0;
    }
    if (!(b->f2 & 4)) {
        return 0;
    }
    v0 = g_104d1534->fn_10416cc2(a, b, 0x80);
    this->f3c = v0;
    if (v0) {
        this->f4e = ((((c) & 1) | 4) << 3) | (this->f4e & (-9));
        return 1;
    }
    v1 = this->f1;
    if ((unsigned char)v1 >= 4) {
        if ((unsigned char)v1 > 9) {
            return 0;
        }
        v2 = g_104d1534->fn_10416cc2(b, a, 0x80);
        this->f3c = v2;
        if (!v2) {
            return 0;
        }
        this->f4e = ((((!(c)) & 1) | 4) << 3) | (this->f4e & (-9));
        return 1;
    } else {
        return 0;
    }
}
