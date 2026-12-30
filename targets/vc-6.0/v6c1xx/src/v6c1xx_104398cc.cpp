// 0x104398cc MATCH flags=/O2 size=38
typedef struct S1 S1;
struct S1 { unsigned char f0; };
extern int g_104d2104;
extern char g_104dcbb5[];

S1 *fn_104398cc(char p1)
{
    S1 *v1;

    v1 = (S1 *)(g_104d2104 * 32 + (int)&g_104dcbb5);
    v1->f0 = ((g_104dcbb5[g_104d2104 << 5] ^ p1) & 3) ^ g_104dcbb5[g_104d2104 << 5];
    return v1;
}
