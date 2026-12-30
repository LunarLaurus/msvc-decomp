// 0x10440085 OPEN flags=/O2 size=81
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int f0; S2 *f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int f38; S2 *f3c; int f40; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; short unk1c; char f1e; };
int fn_104400d6(S1 *, int);
int fn_104401bf(S1 *, S2 *, int);

void fn_10440085(S1 *a, int b)
{
    int v0;
    S2 *v1;

    if ((a->f4->f1e & 8)) {
        goto L10476407;
    }
L10440098:
    v0 = a->f0;
    a->f38 = 1;
    if (v0) {
        goto L104400cf;
    }
L104400a9:
    fn_104400d6(a, b);
L104400b3:
    v1 = a->f3c;
    if (v1) {
        goto L10476417;
    }
    fn_104401bf(a, a->f4, b);
L104400cc:
    return;
L104400cf:
    if (v0 != 2) {
        goto L104400b3;
    }
    goto L104400a9;
L10476407:
    if (a->f40) {
        goto L10440098;
    }
    goto L104400cc;
L10476417:
    fn_104401bf(a, v1, b);
}
