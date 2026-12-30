// 0x004476fc OPEN flags=/O2 /Gr /Ow /Zp1 size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; char f4; char unk5; short unk6; S2 *f8; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };

int fn_004476fc(S1 *a, int b, int c)
{
    S2 *v0;
    int v1;
    int v2;

    if (c > 1) {
        goto L447727;
    }
    if (a->f4 != 1) {
        v2 = 1;
        goto L44771e;
    }
    if (b != 1) {
        v2 = 1;
        goto L44771e;
    }
    v0 = a->f8;
    v1 = v0->f1c;
    if ((unsigned int)v1 >= 6) {
        goto L447722;
    }
    v2 = 1;
L44771e:
    return v2;
L447722:
    if ((unsigned int)v1 > 8) {
        v2 = 1;
        goto L44771e;
    }
L447727:
    v2 = 0;
    goto L44771e;
}
