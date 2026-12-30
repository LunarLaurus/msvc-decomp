// 0x10419366 OPEN flags=/O2 size=79
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; short unk4; short f6; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; char unk20; char f21; short unk22; int unk24; short unk28; short f2a; };
struct S2 { int f0; };
extern int g_104d15c0;
int fn_104197b6(int, int);

int fn_10419366(char a, int b, S1 *c, S2 *d)
{
    int v0;

    if (!(a)) {
        goto L10419378;
    }
    if ((c->f21 & 2)) {
        goto L1041939a;
    }
L10419378:
    v0 = ((int *)g_104d15c0)[c->f6 + 1];
L10419385:
    if (!d) {
        goto L1041938f;
    }
    d->f0 = v0;
L1041938f:
    if (v0 != b) {
        goto L104193aa;
    }
    return 0;
L1041939a:
    v0 = ((int *)g_104d15c0)[c->f2a + 1];
    goto L10419385;
L104193aa:
    return fn_104197b6(b, v0);
}
