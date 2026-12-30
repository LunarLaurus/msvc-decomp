// 0x1041ad64 MATCH flags=/O2 size=27
typedef struct S1 S1;
struct S1 { unsigned char f0; };
extern int g_104cc3f8;

char fn_1041ad64(int p1, int p2)
{
    return ((S1 *)((p1 & 0xff) * 4 + (p2 & 0xff) + (int)&g_104cc3f8))->f0;
}
