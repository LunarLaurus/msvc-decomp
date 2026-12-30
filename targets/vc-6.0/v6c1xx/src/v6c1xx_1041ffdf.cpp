// 0x1041ffdf OPEN flags=/O2 size=65
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int f44; int f48; S2 *fn_1041ffdf(int a, S2 *b); };
struct S2 { char unk0; char f1; };
int fn_1041f91d(int, int);
S2 *fn_1042dfd0(S2 *, int);
int fn_10425fc0(int);
int fn_104a3c5b(int, int);

S2 *S1::fn_1041ffdf(int a, S2 *b)
{
    int v0;
    int v1;
    S2 *v2;

    v0 = this->f48;
    v1 = v0 - 1;
    if (v1) {
        goto L1042000a;
    }
    fn_1041f91d(a, this->fc);
    b->f1 |= 0x20;
    return b;
L1042000a:
    switch (v1) {
    case 1:
        goto L104983ea;
    case 2:
        goto L104983bd;
    default:
        goto L10420018;
    }
L10420018:
    return b;
L104983bd:
    if (!this->f44) {
        goto L10420018;
    }
    v2 = fn_1042dfd0(b, 2);
    fn_10425fc0(this->f44);
    return v2;
L104983ea:
    fn_104a3c5b(this->f44, this->fc);
    goto L10420018;
}
