// 0x004180c9 OPEN flags=/O2 /Gr /Ow /Zp1 size=27
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { S1 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; int f18; };

void fn_004180c9(S1 *a, int b)
{
    S1 *v0;
    S1 *v1;

    if (!a) {
        goto L4180e3;
    }
    v0 = a;
    goto L4180d9;
L4180d3:
    v1 = v0->f0;
    if (!v1) {
        goto L4180e3;
    }
    v0 = v1;
L4180d9:
    if (v0->f8 != 1) {
        goto L4180d3;
    }
    if (v0->f18 != b) {
        goto L4180d3;
    }
L4180e3:
    ;
}
