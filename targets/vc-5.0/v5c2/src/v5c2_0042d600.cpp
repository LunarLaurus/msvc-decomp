// 0x0042d600 OPEN flags=/O2 /Gr /Ow size=53
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1 { S1 *f0; int unk4; unsigned char f8; unsigned char f9; short unka; int unkc; short unk10; short f12; };
struct S3 { int unk0[7]; S1 *f1c; S1 *f20; };
struct S4 { S3 *f0; S3 *f4; };
struct S2 { int unk0; int unk4; S4 *f8; };
void fn_0042d600(S2 *a)
{
    int n = 0;
    S1 *e = a->f8->f4->f20->f0;
    S1 *p = a->f8->f0->f1c;
    while (p != e) {
        if ((p->f9 & 1) || p->f8 == 0x19) {
            p->f12 = ++n;
        }
        p = p->f0;
    }
}
