// 0x107443f0 OPEN flags=/O2 /Gr /Ow size=159
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int unk64; int unk68; short f6c; };
struct S2 { int unk0; int unk4; S3 *f8; };
struct S3 { S4 *f0; };
struct S4 { S4 *f0; int f4; int f8; int fc; int unk10; int unk14; int f18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int f60; };
extern int g_1079f0e0;
int fn_1070d232(int, S1 *);
int fn_10703cd9(S2 *, int);
int fn_10701346(int, int);
int fn_1074c4d8(S4 *);

void fn_107443f0(int a, S1 *b, S2 *c)
{
    int v5;
    S4 *v6;

    fn_10703cd9(c, fn_1070d232(a, b));
    if (!b->f8) {
        goto L1074441e;
    }
    do {
        g_1079f0e0 = 1;
        return;
L1074441e:
        v6 = c->f8->f0;
    } while (!v6);
    goto L10744459;
L1074442f:
    v6->f18 |= 0x2000000;
    fn_1074c4d8(v6);
    for (v5 = v6->fc; v5; v5 = v6->fc) {
        fn_10703cd9(c, v5);
    }
L10744453:
    v6 = v6->f0;
    if (v6) {
L10744459:
        if ((0x2000000 & v6->f18)) {
            goto L10744453;
        }
        if (fn_10701346(v6->f60, b->f6c)) {
            goto L1074442f;
        }
        if (v6->f8) {
            goto L10744453;
        }
        if (v6->f4) {
            goto L1074442f;
        }
        goto L10744453;
    }
    g_1079f0e0 = 1;
}
