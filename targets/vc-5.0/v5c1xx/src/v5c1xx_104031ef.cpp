// 0x104031ef MATCH flags=/O2 size=37
struct S1;
struct S1 { int unk0; int unk4; int f8; unsigned short fc; };
extern int g_104cf110[];

int fn_104031ef(S1 *p1, int p2)
{
    return (unsigned int)((int (*)(int))g_104cf110[p1->f8])(p2) % p1->fc;
}
