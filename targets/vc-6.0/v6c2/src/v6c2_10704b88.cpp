// 0x10704b88 MATCH flags=/O2 /Gr /Ow size=15
struct S1;
struct S1 { int unk0; int unk4; short unk8; char fa; };
extern char g_107a0200[];

void fn_10704b88(S1 *a)
{
    a->fa = g_107a0200[(unsigned char)a->fa];
}
