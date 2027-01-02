// 0x1048520d MATCH flags=/O2 size=34
struct S1;
struct S1 { int unk0; int unk4; int f8; };
extern int g_104cc60c;
extern int g_104cc644;

int fn_1048520d(S1 *a)
{
    return a->f8 == g_104cc644 || a->f8 == g_104cc60c;
}
