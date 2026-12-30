// 0x1042ca89 OPEN flags=/O2 size=95
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S2 *f0; int f4; int f8; int fc; void fn_1042ca89(S2 *a, int b, int c); };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0; int unk4; short f8; };
extern int g_104cc5b4;
int fn_1042c697(S3 *);
int fn_1041a7f5(int, int);

void S1::fn_1042ca89(S2 *a, int b, int c)
{
    S3 *v0;
    int v1;

    this->f0 = a;
    this->f4 = b;
    v0 = a->f4;
    if (!v0) {
        goto L1042cae4;
    }
    if (!fn_1042c697(v0)) {
        goto L1042cae4;
    }
    v1 = 1;
L1042cab3:
    this->fc = v1;
    this->f8 = c;
    if (!v1) {
        goto L1042cadf;
    }
    fn_1041a7f5((int)this + 0x10, ((int *)g_104cc5b4)[a->f4->f8 + 1]);
L1042cadf:
    return;
L1042cae4:
    v1 = 0;
    goto L1042cab3;
}
