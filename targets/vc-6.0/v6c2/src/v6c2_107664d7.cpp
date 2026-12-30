// 0x107664d7 OPEN flags=/O2 /Gr /Ow /Zp1 size=61
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; };
struct S2 { int unk0; int unk4; S3 *f8; int unkc; int unk10; int f14; };
struct S3 { int unk0; int unk4; int unk8; int fc; };
int fn_10701dd3(int, int, S1 *, int, int, int);
int fn_1070178e(S2 *, int);
void fn_107023ea(void);

int fn_107664d7(int a, S1 *b, int c, int d)
{
    int v0;
    S2 *v1;

    v0 = fn_10701dd3(1, a, b, c, (int)fn_107023ea, d);
    v1 = b->f14;
    if (!v1->f8->fc) {
        v1->f14 = v0;
        return v0;
    }
    fn_1070178e(v1, v0);
    return v0;
}
