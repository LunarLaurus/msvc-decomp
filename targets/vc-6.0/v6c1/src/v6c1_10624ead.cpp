// 0x10624ead OPEN flags=/O2 size=94
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { short f0; short unk2; int f4; int unk8; int fc; };
int fn_10624f0b(S1 *);
int fn_106247b5(int);
int fn_10625159(S1 *, int);
int fn_1062567d(S1 *, int);
int fn_10625633(S1 *, int);

int fn_10624ead(S1 *a)
{
    int v0;
    int v1;
    short v2;
    int v3;
    int v4;
    int v5;

    v0 = fn_10624f0b(a);
    if (v0) {
        a->fc = v0;
        return v0;
    }
    v1 = fn_106247b5(a->f4);
    v2 = a->f0;
    if ((((char)v2) & (-0x71)) == (-0x7d)) {
        v5 = fn_10625633(a, v1);
        a->fc = v5;
        return v5;
    }
    if ((((char)v2) & (-0x7d)) == (-0x7f)) {
        v4 = fn_1062567d(a, v1);
        a->fc = v4;
        return v4;
    }
    v3 = fn_10625159(a, v1);
    a->fc = v3;
    return v3;
}
