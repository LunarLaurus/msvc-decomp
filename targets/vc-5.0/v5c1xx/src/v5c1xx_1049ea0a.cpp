// 0x1049ea0a MATCH flags=/O2 size=45
struct S1;
struct S2;
struct S1 { int unk0; int unk4; unsigned int f8; };
struct S2 { int fn_10406e9b(S1 *, int, int, int); };
extern S2 *g_104cc528;

int fn_1049ea0a(S1 *a, S1 *b)
{
    return (a == b) ? 1 : g_104cc528->fn_10406e9b(a, b->f8, 1, 0) != 0;
}
