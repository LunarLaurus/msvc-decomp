// 0x00407320 OPEN flags=/O2 /Gr /Ow /Zp1 size=87
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; char f8; };
S1 *fn_00407377(int, int);
int fn_00407320(S2 *, S1 *);
int fn_004075dd(S1 *, int);
int fn_00405c40(int, int);
int fn_0040695f(int, int);

int fn_00407320(int a, int b)
{
    S1 *v0;
    S2 *v1;
    S2 *v2;
    S2 *v3;
    int v4;
    int v5;
    int v6;

    v0 = fn_00407377(a, b);
    v1 = v0->f18;
    if (v1) {
        v2 = v1;
        do {
            v3 = v2->f0;
            if (!((1 << v2->f8) & 0x7fe)) {
                fn_00407320(v2, v0);
            }
            v2 = v3;
        } while (v2);
    }
    v4 = fn_004075dd(v0, b);
    v5 = fn_00405c40(v4, b);
    v6 = fn_0040695f(v5, b);
    return v6;
}
