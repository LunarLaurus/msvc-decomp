// 0x1043a660 OPEN flags=/O2 size=76
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int f0; int f4; int f8; int fc; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; int f14; int f18; };
struct S3 { int f0; int f4; int f8; int fc; };
int fn_1043a6f0(S2 *, int);

void fn_1043a660(S2 *a, S3 *b)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S1 *v4;

    v0 = a->f14;
    if (a->f10 == v0) {
        fn_1043a6f0(a, v0 + 0xa);
    }
    v1 = a->f10;
    v2 = a->f18;
    v3 = v1 << 4;
    v4 = (S1 *)(v3 + v2);
    v4->f0 = b->f0;
    v4->f4 = b->f4;
    v4->f8 = b->f8;
    v4->fc = b->fc;
    a->f10++;
}
