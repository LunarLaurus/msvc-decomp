// 0x107668bf OPEN flags=/O2 /Gr /Ow /Zp1 size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; short unk8; short fa; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S3 *f10; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
extern int g_1079f0ec;
int fn_10749414(int, int, S1 *);
int fn_10762e3d(short, S1 *, int, int);
int fn_10701dd3(int, short, S1 *, int, int, int);
void fn_10702120(void);

int fn_107668bf(S1 *a, S2 *b)
{
    S3 *v0;
    int v1;
    short v2;
    int v3;
    int v4;
    int v5;

    v0 = b->f10;
    v1 = fn_10749414(v0->f1c, v0->f20, a);
    if (v1) {
        v5 = v1;
    } else {
        v2 = a->fa;
        v3 = fn_10762e3d(v2, a, g_1079f0ec, v1);
        v4 = fn_10701dd3(0x15b, v2, a, v3, (int)fn_10702120, g_1079f0ec);
        v5 = v4;
    }
    return v5;
}
