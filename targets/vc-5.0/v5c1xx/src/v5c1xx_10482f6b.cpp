// 0x10482f6b MATCH flags=/O2 /Zp1 size=101
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S3 *f4; };
struct S2 { unsigned short f0; int f2; unsigned char f6; char f7; unsigned short f8; int fa; };
struct S3 { short unk0; unsigned short f2; int unk4; int f8; };
extern S2 *g_104be860;
int fn_10482956(int);
int fn_10482fd0(int);
int fn_104830b0(int);
char fn_104853a1(short);

int fn_10482f6b(S1 *p1, int p2)
{
    S2 *v1;
    int v0;

    v0 = fn_10482fd0(p1->f4->f8);
    (v1 = g_104be860)->f0 = 0x1008;
    v1->f2 = p2;
    v1->f6 = fn_104853a1(p1->f4->f2);
    v1->f7 = 0;
    v1->f8 = fn_104830b0(p1->f4->f8);
    v1->fa = v0;
    return fn_10482956(0xe);
}
