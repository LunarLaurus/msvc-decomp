// 0x00455920 OPEN flags=/O2 /Gr /Ow /Zp1 size=73
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; short unk8; short fa; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S3 *f10; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
extern int g_00497420;
int fn_00454fdf(int, int, S1 *);
int fn_00450456(short, S1 *, int);
int fn_00401537(int, short, S1 *, int, int, int);
void fn_0040180e(void);

int fn_00455920(S1 *a, S2 *b)
{
    S3 *v0;
    int v1;
    short v2;
    int v3;
    int v4;
    int v5;

    v0 = b->f10;
    v1 = fn_00454fdf(v0->f1c, v0->f20, a);
    if (v1) {
        v5 = v1;
    } else {
        v2 = a->fa;
        v3 = fn_00450456(v2, a, g_00497420);
        v4 = fn_00401537(0x131, v2, a, v3, (int)fn_0040180e, g_00497420);
        v5 = v4;
    }
    return v5;
}
