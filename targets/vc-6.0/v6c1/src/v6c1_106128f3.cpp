// 0x106128f3 MATCH flags=/O2 size=25
struct S1;
struct S1 { int unk0; int unk4; int unk8; int fc; int fn_1060ae15(int); int fn_106128f3(int a); };
extern int g_1066da14;

int S1::fn_106128f3(int a)
{
    this->fc = (a << 5) + ((int)((int)&g_1066da14));
    return this->fn_1060ae15(1);
}
