// 0x1073055a OPEN flags=/O2 /Gr /Ow /Zp1 size=80
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; S2 *f8; char fc; };
struct S2 { int f0; };
S2 *fn_10732e09(S2 *, int);
int fn_10743a26(S2 *);
S2 *fn_107272fd(S2 *);
int fn_1070b315(S2 *, int);

S2 *fn_1073055a(S1 *a, S2 *b)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;
    int v3;
    S2 *v4;

    v0 = a->f8;
    if (!(a->fc & 0x20)) {
        v1 = fn_10732e09(v0, 0);
    } else {
        fn_10743a26(v0);
        v1 = fn_107272fd(a->f4);
    }
    v2 = a->f4;
    a->f8 = v1;
    v3 = v2->f0;
    if (v3) {
        fn_1070b315(b, v3);
        v4 = a->f8;
        v2->f0 = 0;
        a->f8 = v2;
        return v4;
    }
    return b;
}
