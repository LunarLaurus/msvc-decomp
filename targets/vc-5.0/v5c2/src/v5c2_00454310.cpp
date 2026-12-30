// 0x00454310 MATCH flags=/O2 /Gr /Ow size=41
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int f8; };
extern int g_00497d74;
S1 *fn_0041f085(int, int);

S1 *fn_00454310(short p1, int p2)
{
    S1 *v0;

    (v0 = fn_0041f085(g_00497d74, p1 & 0xffff))->f8 |= p2;
    return v0;
}
