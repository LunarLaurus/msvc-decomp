// 0x10442b5a OPEN flags=/O2 size=78
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int f0; S2 *f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; char f38; char unk39; short unk3a; S2 *f3c; char f40; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; short unk20; char f22; };
int fn_10442ba8(S1 *, int);
int fn_10442d49(S1 *, S2 *, int);

void fn_10442b5a(S1 *a, int b)
{
    int v0;
    S2 *v1;

    if ((a->f4->f22 & 8)) {
        goto L104ae613;
    }
L10442b6d:
    v0 = a->f0;
    a->f38 = 1;
    if (v0) {
        goto L10442ba1;
    }
L10442b7b:
    fn_10442ba8(a, b);
L10442b85:
    v1 = a->f3c;
    if (v1) {
        goto L104ae623;
    }
    fn_10442d49(a, a->f4, b);
L10442b9e:
    return;
L10442ba1:
    if (v0 != 2) {
        goto L10442b85;
    }
    goto L10442b7b;
L104ae613:
    if (a->f40) {
        goto L10442b6d;
    }
    goto L10442b9e;
L104ae623:
    fn_10442d49(a, v1, b);
}
