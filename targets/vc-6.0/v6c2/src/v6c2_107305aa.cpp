// 0x107305aa OPEN flags=/O2 /Gr /Ow /Zp1 size=36
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { S2 *f0; };
struct S2 { S2 *f0; S3 *f4; };
struct S3 { S4 *f0; };
struct S4 { int unk0; int unk4; int unk8; int fc; };
int fn_107305ce(S2 *);

S4 *fn_107305aa(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;

    v0 = a->f0;
    v1 = v0->f4;
    v2 = v1->f0;
    if (v2) {
        v2->fc = 0;
    }
    a->f0 = v0->f0;
    fn_107305ce(v0);
    return v2;
}
