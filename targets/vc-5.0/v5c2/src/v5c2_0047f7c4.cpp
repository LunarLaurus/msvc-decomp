// 0x0047f7c4 MATCH flags=/O2 /Gr /Ow size=226
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S5 *f18; int f1c; };
struct S2 { int f0; };
struct S3 { int f0; };
struct S4 { int f0; };
struct S5 { int unk0; int unk4; int unk8; int unkc; char f10; };
extern int g_00499dc8;
extern int g_00499dcc;
extern int g_00499de0;
extern int g_0049b650;
int fn_004260ee(int);
S1 *fn_0040291d(int, int, int, int, S1 *);
int fn_004015d6(int);
int fn_0041350c(S1 *);
int fn_0040398b(int, int, int, int);
int fn_00402219(int, int, int);
int fn_004561fd(int);
void fn_00401462(void);

S1 *fn_0047f7c4(S1 *a, S2 *b, S3 *c, S4 *d)
{
    S1 *v0;
    S1 *v1;
    S5 *v2;
    S1 *v3;

    v0 = fn_0040291d(0x130, 0x1004, fn_004260ee(g_00499dcc), (int)fn_00401462, a);
    d->f0 = fn_004015d6(v0->f1c);
    fn_0041350c(v0);
    v1 = fn_0040291d(0x130, 0x1004, fn_00402219(0x120, 0x1004, fn_0040398b(g_00499dc8, 0x1004, 0, g_00499de0 + 8)), (int)fn_00401462, v0);
    v2 = v1->f18;
    v2->f10 |= 0x40;
    c->f0 = fn_004015d6(v1->f1c);
    fn_0041350c(v1);
    v3 = fn_0040291d(0x130, 0x1004, fn_004260ee(fn_004561fd((int)&g_0049b650)), (int)fn_00401462, v1);
    b->f0 = fn_004015d6(v3->f1c);
    fn_0041350c(v3);
    return v3;
}
