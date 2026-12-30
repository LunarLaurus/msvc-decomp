// 0x1072e586 OPEN flags=/O2 /Gr /Ow size=89
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { S1 *f0; int unk4; char unk8; char f9; short unka; int unkc; int unk10; int unk14; int unk18; S2 *f1c; };
struct S2 { S2 *f0; int unk4; char f8; char unk9; short unka; int fc; int unk10; S3 *f14; };
struct S3 { int unk0; char unk4; char f5; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; S4 *f30; };
struct S4 { int f0; };
int fn_107018fc(int, int);

int fn_1072e586(S1 *a, int b)
{
    S2 *v2;

    for (; a; a = a->f0) {
        if ((1 & a->f9)) {
            for (v2 = a->f1c; v2; v2 = v2->f0) {
                if (v2->f8 != 2) {
                    v2->fc = 0;
                } else {
                    if ((v2->f14->f5 & 8)) {
                        v2->fc = b;
                        fn_107018fc(v2->f14->f30->f0, b);
                        b++;
                    } else {
                        v2->fc = 0;
                    }
                }
            }
        }
    }
    return b;
}
