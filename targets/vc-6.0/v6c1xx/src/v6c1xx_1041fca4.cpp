// 0x1041fca4 OPEN flags=/O2 size=63
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int f0; };
struct S2 { short f0; short f2; short f4; int fn_1041fca4(int a, S3 *b, S4 *c); };
struct S3 { short f0; };
struct S4 { short f0; };
int fn_1041fce3(S1 *, int);

int S2::fn_1041fca4(int a, S3 *b, S4 *c)
{
    S1 *v0;
    int v1;

    this->f0 = 0x8a;
    this->f2 = b->f0;
    v0 = (S1 *)((char *)this + 8);
    this->f4 = c->f0;
    fn_1041fce3(v0, a);
    v1 = v0->f0;
    if (!v1) {
        this->f0 = 0x82;
    }
    return v1;
}
