// 0x0047f646 MATCH flags=/O2 /Gr /Ow size=150
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { int f0; };
struct S3 { int f0; };
extern int g_0049a2d0;
extern int g_0049b62c;
int fn_0040398b(int, int, int, int);
int fn_00402219(int, int, int);
S1 *fn_0040291d(int, int, int, int, S1 *);
int fn_004015d6(int);
int fn_0041350c(S1 *);
int fn_004561fd(int);
int fn_004260ee(int);
void fn_00401462(void);

S1 *fn_0047f646(S1 *a, S2 *b, S3 *c)
{
    S1 *v0;
    S1 *v1;

    v0 = fn_0040291d(0x130, 0x1004, fn_00402219(0x120, 0x1004, fn_0040398b(g_0049a2d0, 0x1004, 0, 0x14)), (int)fn_00401462, a);
    c->f0 = fn_004015d6(v0->f1c);
    fn_0041350c(v0);
    v1 = fn_0040291d(0x130, 0x1004, fn_004260ee(fn_004561fd((int)&g_0049b62c)), (int)fn_00401462, v0);
    b->f0 = fn_004015d6(v1->f1c);
    fn_0041350c(v1);
    return v1;
}
