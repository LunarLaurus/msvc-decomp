// 0x10426234 MATCH flags=/O2 /Zp1 size=83
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { short unk0; unsigned short f2; int unk4; int f8; };
struct S2 { unsigned short f0; int f2; unsigned char f6; unsigned char f7; unsigned short f8; int fa; };
extern S2 *g_104dc518;
int fn_1042610b(int);
char fn_104261d7(short);
int fn_104261fd(int);
int fn_1042d8f5(int);

short fn_10426234(S1 *p1, int p2)
{
    int v0;
    S2 *v1;

    v0 = fn_1042610b(p1->f8);
    (v1 = g_104dc518)->f0 = 0x1008;
    v1->f2 = p2;
    v1->f6 = fn_104261d7(p1->f2);
    v1->f7 = 0;
    v1->f8 = fn_104261fd(p1->f8);
    v1->fa = v0;
    return fn_1042d8f5(0xe);
}
