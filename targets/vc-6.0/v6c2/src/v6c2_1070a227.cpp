// 0x1070a227 OPEN flags=/O2 /Gr /Ow size=83
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { int f0; S2 *f4; int f8; };
int fn_10702bcc(S1 *, S2 *);

int fn_1070a227(S1 *a, int b)
{
    int v1;
    S2 *v2;
    int v4;
    int v5;

    v2 = a->f0;
    v1 = b & (-0x20);
    if (v2) {
        while (1) {
            if (v2->f0 >= (unsigned int)v1) {
                if (v2->f0 == v1) {
                    if (v2) {
                        v4 = v2->f8;
                        v5 = 1 << ((b & 0x1f));
                        v2->f8 = ((~v5) & v4);
                        if (!((~v5) & v4)) {
                            fn_10702bcc(a, v2);
                        }
                        return v5 & v4;
                    }
                    break;
                }
                break;
            }
            v2 = v2->f4;
            if (!(v2)) break;
        }
        return 0;
    }
    return 0;
}
