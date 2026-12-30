// 0x00451216 OPEN flags=/O2 /Gr /Ow size=20
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[18]; S2 *f48; };
struct S2 { S2 *f0; int f4; };

int fn_00451216(S1 *p1)
{
    S1 *v2;
    int v1;

    if (!(v2 = p1)->f48) {
        v1 = 0;
        p1->f48 = v2->f48;
        goto out;
    }
    v1 = v2->f48->f4;
    p1->f48 = v2->f48->f0;
out:
    return v1;
}
