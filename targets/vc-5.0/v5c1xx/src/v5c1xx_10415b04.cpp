// 0x10415b04 OPEN flags=/O2 size=49
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char unk0; char f1; short unk2; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; char f1c; };
S1 *fn_10415a1d(int);

int fn_10415b04(int a)
{
    S1 *v0;
    char v1;
    char v2;
    S2 *v3;
    char v4;
    char v5;

    v0 = fn_10415a1d(a);
    if (!v0) {
        goto L10415b20;
    }
    v1 = v0->f1;
    v2 = v1 & 7;
    if (v2 == 4) {
        goto L10415b23;
    }
L10415b20:
    return 0;
L10415b23:
    v3 = v0->f10;
    v4 = v3->f1c;
    v5 = v4 & 7;
    if ((unsigned char)v5 >= (unsigned char)v2) {
        goto L1045d0b5;
    }
    goto L10415b20;
L1045d0b5:
    if ((unsigned char)v5 > 6) {
        goto L10415b20;
    }
    return 1;
}
