// 0x10715259 OPEN flags=/O2 /Gr /Ow size=28
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { int unk0; S2 *f4; int f8; };

int fn_10715259(S1 *a, int b)
{
    int v58;
    S2 *v0;
    S2 *v1;
    S2 *v2;

    v0 = a->f8;
    if (v0) {
        v1 = v0;
        while (1) {
            if (v1->f8 == b) {
                v58 = 1;
                goto out;
            }
            v2 = v1->f4;
            v1 = v2;
            if (!(v1)) break;
        }
        v58 = 0;
        goto out;
    }
    v58 = 0;
out:
    return v58;
}
