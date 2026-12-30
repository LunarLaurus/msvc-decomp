// 0x10419483 MATCH flags=/O2 size=27
typedef struct S1 S1;
struct S1 { char f0; };
extern int g_104d13f4;

char fn_10419483(int p1, int p2)
{
    return ((S1 *)((p2 & 0xff) + (p1 & 0xff) * 4 + (int)&g_104d13f4))->f0;
}
