// 0x10438f94 MATCH flags=/O2 size=25
struct S1;
struct S1 { int unk0; int unk4; int unk8; int fc; int fn_1041ee29(int); int fn_10438f94(int a); };
extern int g_104c6500;

int S1::fn_10438f94(int a)
{
    this->fc = (a << 5) + ((int)((int)&g_104c6500));
    return this->fn_1041ee29(1);
}
