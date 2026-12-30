// 0x0045ea6e OPEN flags=/O2 /Gr /Ow /Zp1 size=33
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int f4; };
S1 *fn_00436e95(int, int);
int fn_0045ea6e(S2 *, S1 *);

S1 *fn_0045ea6e(int a, int b)
{
    S1 *v0;
    S2 *v1;
    S2 *v2;
    S2 *v3;

    v0 = fn_00436e95(a, b);
    if (!((1 << v0->f8) & 0x7fe)) {
        v1 = v0->f18;
        if (v1) {
            v2 = v1;
            do {
                v3 = v2->f0;
                if (v2->f4 == 0x135) {
                    fn_0045ea6e(v2, v0);
                }
                v2 = v3;
            } while (v2);
        }
    }
    return v0;
}
