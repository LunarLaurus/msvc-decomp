// 0x1075b16e OPEN flags=/O2 /Gr /Ow size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S1 *f0; int unk4; char f8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; int unkc; short unk10; short f12; };
struct S2 { S1 *f0; };

void fn_1075b16e(S1 *a, S2 *b)
{
    S1 *v84;
    S1 *v0;
    int v4;
    S1 *v5;

    v84 = b->f0;
    v0 = v84;
    v4 = 0;
    while (a != v0) {
        if (a->f9_0) {
            v4 = v4 + 1;
            a->f12 = (short)v4;
        } else {
            if (a->f8 != 0x1a) {
            } else {
                v4 = v4 + 1;
                a->f12 = (short)v4;
            }
        }
        v5 = a->f0;
        a = v5;
    }
}
