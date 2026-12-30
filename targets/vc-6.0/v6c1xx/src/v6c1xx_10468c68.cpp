// 0x10468c68 MATCH flags=/O2 size=17
struct S1;
struct S1 { int unk0; short unk4; short f6; int fn_10468c68(int a); };
extern int g_104d15c0;

int S1::fn_10468c68(int a)
{
    return ((int *)g_104d15c0)[this->f6 + 1];
}
