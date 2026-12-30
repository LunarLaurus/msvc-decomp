// 0x107140d0 OPEN flags=/O2 /Gr /Ow size=16
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { S2 *f0; int unk4; char f8; };

void fn_107140d0(S1 *a, char b)
{
    S2 *v1;

    v1 = a->f0;
    if (!v1) {
        goto L107140df;
    }
    do {
        if (v1->f8 != (b)) {
            goto L1077e986;
        }
L107140df:
        return;
L1077e986:
        v1 = v1->f0;
    } while (v1);
    goto L107140df;
}
