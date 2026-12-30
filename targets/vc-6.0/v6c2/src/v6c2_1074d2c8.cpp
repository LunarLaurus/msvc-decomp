// 0x1074d2c8 MATCH flags=/O2 /Gr /Ow size=15
struct S1;
struct S1 { int unk0; int unk4; short unk8; char fa; };
extern char g_107a09dc[];

void fn_1074d2c8(S1 *a)
{
    a->fa = g_107a09dc[(unsigned char)a->fa];
}
