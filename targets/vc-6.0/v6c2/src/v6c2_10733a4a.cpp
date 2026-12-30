// 0x10733a4a OPEN flags=/O2 /Gr /Ow size=125
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S2 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; int unk2c; int unk30; unsigned int f34; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_107a9918;
extern unsigned int g_107ac008;
extern int g_107ac00c;
extern int g_107ac054;
extern int g_107ac06c;
extern int g_107ac128;
int fn_10733ac7(S1 *);
int fn_107894e1(S1 *);
int fn_10753c98(S1 *);
int fn_107934bc(S1 *);
int fn_1076a8ea(int, int);
int fn_1079351d(S1 *);
int fn_10755d40(S1 *);

void fn_10733a4a(S1 *a)
{

    a->f28 = 0;
    if (g_107ac00c) {
        goto L107933e8;
    }
    if (g_107ac008) {
        goto L10793407;
    }
    if ((!g_107ac054) || ((a->f0->f14 & 0x1000))) {
        goto L10733ab5;
    }
    if (g_107ac128) {
        goto L10733ab5;
    }
    if ((a->f34 & 0x10000)) {
        goto L10793413;
    }
    for (;;) {
        fn_10733ac7(a);
        if ((a->f34 & 0x10000)) {
            goto L10793425;
        }
L10733aab:
        if ((a->f34 & 0x8000)) {
            goto L10733abe;
        }
        for (;;) {
            return;
L10733ab5:
            fn_10753c98(a);
            goto L10733aab;
L10733abe:
            fn_10755d40(a);
        }
L107933e8:
        if (!(g_107ac008)) {
            fn_1076a8ea((int)&g_107a9918, 0x75);
        }
        fn_1079351d(a);
        goto L10733aab;
L10793407:
        fn_107934bc(a);
        goto L10733aab;
L10793413:
        if (!g_107ac06c) {
            goto L10733ab5;
        }
    }
L10793425:
    fn_107894e1(a);
    goto L10733aab;
}
