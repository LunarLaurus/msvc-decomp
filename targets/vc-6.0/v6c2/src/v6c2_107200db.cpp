// 0x107200db OPEN flags=/O2 /Gr /Ow /Zp1 size=41
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S1 *f0; int unk4; char unk8; char f9; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S3 { S1 *f0; };
int fn_107033dc(S1 *, int);

int fn_107200db(S1 *a, S2 *b, S3 *c)
{
    int v0;
    S1 *v1;
    int v2;

    v0 = b->f14;
    v1 = a;
L107200e2:
    if (!(v1->f9 & 1)) {
        goto L10720100;
    }
    v2 = fn_107033dc(v1, v0);
    if (!v2) {
        goto L10720100;
    }
    c->f0 = v1;
    return v2;
L10720100:
    v1 = v1->f0;
    goto L107200e2;
}
