// 0x1041b815 OPEN flags=/O2 size=145
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S3 *f24; };
struct S2 { int fn_10419169(int, int, int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; short unk38; char unk3a; char f3b; int unk3c; char unk40; char f41; };
extern S2 *g_104d1534;
extern int g_104d1618;
int fn_104115e8(int, int);
int fn_10411b2b(int);
int fn_10418c65(int, int, int);
int fn_1042c34c(int, int);
int fn_10453471(int);
int fn_1042dfd0(int, int);
int fn_1042e1cb(int);

int fn_1041b815(S1 *a, int b, int c, char d, char e)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;

    if (c) {
        goto L1041b82c;
    }
    if ((a->f24->f41 & 2)) {
        goto L1041b881;
    }
L1041b82c:
    v1 = g_104d1534->fn_10419169(0x53, b, 1);
    v2 = fn_10411b2b(g_104d1618);
    v3 = fn_10418c65(0x53, v1, v2);
    v4 = fn_1042c34c(v3, c);
    if (!v4) {
        goto L10472386;
    }
    if (!(e)) {
        goto L1041b892;
    }
    v6 = v4;
L1041b872:
    if ((d)) {
        goto L10472375;
    }
    v8 = v6;
L1041b87e:
    return v8;
L1041b881:
    v0 = fn_104115e8(0x3d, b);
    v6 = v0;
    goto L1041b872;
L1041b892:
    if (!(a->f24->f3b & 0x10)) {
        v6 = v4;
        goto L1041b872;
    }
    v5 = fn_10453471(v4);
    v6 = v5;
    goto L1041b872;
L10472375:
    v7 = fn_1042dfd0(v6, 2);
    fn_1042e1cb(v7);
L10472386:
    v8 = 0;
    goto L1041b87e;
}
