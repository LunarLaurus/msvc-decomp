// 0x1071a2ee OPEN flags=/O2 /Gr /Ow /Zp1 size=45
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int f4; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S3 *f18; };
struct S3 { S3 *f0; };
extern short g_107ac3f8;
int fn_10733134(int);
S3 *fn_10702c32(int, short, int);

void fn_1071a2ee(S1 *a, S2 *b)
{
    int v0;
    S3 *v1;
    S3 *v2;

    v0 = a->f4;
    if (v0) {
        v1 = fn_10702c32(0x14a, g_107ac3f8, fn_10733134(v0));
        v2 = b->f18;
        b->f18 = v1;
        v1->f0 = v2;
    }
}
