// 0x00485361 MATCH flags=/O2 /Gr /Ow size=34
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; int unk4; int f8; };
extern int g_00497d74;
S1 *fn_0041f085(int, int);

int fn_00485361(short p1)
{
    return fn_0041f085(g_00497d74, p1 & 0xffff)->f0->f8;
}
