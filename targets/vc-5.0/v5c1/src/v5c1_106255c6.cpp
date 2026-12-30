// 0x106255c6 MATCH flags=/O2 /Zp1 size=101
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S3 *f4; };
struct S2 { unsigned short f0; int f2; unsigned char f6; unsigned char f7; unsigned short f8; int fa; };
struct S3 { short unk0; unsigned short f2; int unk4; int f8; };
extern S2 *g_106538a8;
int fn_10623f41(int);
int fn_1062562b(int);
int fn_106256ef(int);
char fn_10625706(short);

int fn_106255c6(S1 *p1, int p2)
{
    S2 *v1;
    int v0;

    v0 = fn_1062562b(p1->f4->f8);
    (v1 = g_106538a8)->f0 = 0x1008;
    v1->f2 = p2;
    v1->f6 = fn_10625706(p1->f4->f2);
    v1->f7 = 0;
    v1->f8 = fn_106256ef(p1->f4->f8);
    v1->fa = v0;
    return fn_10623f41(0xe);
}
