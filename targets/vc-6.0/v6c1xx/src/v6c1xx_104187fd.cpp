// 0x104187fd OPEN flags=/O2 size=37
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; S3 *fc; int unk10; int f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; S2 *f44; int fn_104187fd(int a, int b); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; char f20; };
struct S3 { int unk0; int unk4; int f8; };
int fn_1040e72a(int, int, int, S3 *);
int fn_10412043(int, int, int);
int fn_1041b730(int, int, int, int, int, int, int);

int S1::fn_104187fd(int a, int b)
{
    S2 *v0;
    char v1;
    char v2;
    int v3;
    S3 *v4;
    int v5;

    if (this->f14 == 6) {
        goto L104988c8;
    }
    return fn_1040e72a(0x34, a, b, this->fc);
L104988c8:
    v0 = this->f44;
    if (!v0) {
        goto L10498910;
    }
    v1 = v0->f20;
    v2 = v1 & 7;
    if ((unsigned char)v2 < 4) {
        goto L104988dc;
    }
    if ((unsigned char)v2 <= 6) {
        goto L10498910;
    }
L104988dc:
    v3 = 0;
L104988de:
    v4 = this->fc;
    v5 = v4->f8;
    return fn_1041b730(0, v5, a, fn_10412043(0, b, 2), 0, 1, v3);
L10498910:
    v3 = 1;
    goto L104988de;
}
