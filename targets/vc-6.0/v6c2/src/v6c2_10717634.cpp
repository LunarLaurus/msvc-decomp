// 0x10717634 OPEN flags=/O2 /Gr /Ow /Zp1 size=27
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { S1 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; int f18; };

void fn_10717634(S1 *a, int b)
{
    S1 *v0;
    S1 *v1;

    if (!a) {
        goto L1071764e;
    }
    v0 = a;
    goto L10717644;
L1071763e:
    v1 = v0->f0;
    if (!v1) {
        goto L1071764e;
    }
    v0 = v1;
L10717644:
    if (v0->f8 != 1) {
        goto L1071763e;
    }
    if (v0->f18 != b) {
        goto L1071763e;
    }
L1071764e:
    ;
}
