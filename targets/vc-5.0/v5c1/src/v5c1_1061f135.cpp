// 0x1061f135 OPEN flags=/O2 size=45
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char f0; char unk1; short unk2; int f4; int unk8; int unkc; S1 *f10; S2 *f14; };
struct S2 { int unk0; int f4; };
S1 *fn_1061ed69(S1 *, int);
S2 *fn_1061f135(S2 *);

S1 *fn_1061f135(S1 *a)
{
    S1 *v0;
    char v1;
    S2 *v2;

    v0 = a;
L1061f13a:
    v1 = v0->f0;
    if (v1 == 0x64) {
        goto L10637e12;
    }
    if (v1 == 0x76) {
        goto L10637e12;
    }
    if (v0->f0 == 0x37) {
        goto L10637e1a;
    }
    return fn_1061ed69(v0, 2);
L10637e12:
    v0 = v0->f10;
    goto L1061f13a;
L10637e1a:
    v2 = fn_1061f135(v0->f14);
    v0->f14 = v2;
    v0->f4 = v2->f4;
    return v0;
}
