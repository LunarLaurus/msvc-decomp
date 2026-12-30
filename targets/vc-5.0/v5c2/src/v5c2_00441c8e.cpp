// 0x00441c8e OPEN flags=/O2 /Gr /Ow /Zp1 size=70
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; short f10; short unk12; int unk14; int unk18; int unk1c; int f20; int f24; int f28; };
struct S2 { int unk0; int unk4; int unk8; int unkc; short f10; short unk12; int unk14; int unk18; int unk1c; int unk20; int f24; int f28; };
int fn_0040263f(short);
int fn_0040398b(int, short, int, int);

int fn_00441c8e(S1 *a, int b)
{
    S2 *v0;
    int v1;

    v0 = a->f8;
    if (b) {
        goto L441cb2;
    }
L441c99:
    v0->f28 = fn_0040263f(v0->f10);
L441ca5:
    v1 = a->f20;
    if (v1) {
        goto L441cbb;
    }
    return a->f28;
L441cb2:
    if (v0->f28) {
        goto L441ca5;
    }
    goto L441c99;
L441cbb:
    return fn_0040398b(v0->f28, a->f10, v1, a->f24 - v0->f24);
}
