// 0x1040d3c0 MATCH flags=/O2 size=37
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int f8; unsigned short fc; };
extern int g_104bc46c[];

int fn_1040d3c0(S1 *p1, int p2)
{
    return (unsigned int)((int (*)(int))g_104bc46c[p1->f8])(p2) % p1->fc;
}
