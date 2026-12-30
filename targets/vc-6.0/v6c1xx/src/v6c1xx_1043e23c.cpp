// 0x1043e23c MATCH flags=/O2 size=30
typedef struct S1 S1;
struct S1 { short unk0; unsigned char f2_0 : 2; unsigned char f2_2 : 6; };
extern int g_104d1248;

unsigned short fn_1043e23c(S1 *p1)
{
    int v0;

    v0 = p1->f2_0 | (g_104d1248 & 0xfffc);
    return v0;
}
