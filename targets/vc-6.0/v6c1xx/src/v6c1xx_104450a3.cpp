// 0x104450a3 MATCH flags=/O2 size=25
struct S1;
struct S1 { int unk0; int unk4; int unk8; int fc; int fn_104065fc(int); int fn_104450a3(int a); };
extern int g_104e4550;

int S1::fn_104450a3(int a)
{
    this->fc = (a << 5) + ((int)((int)&g_104e4550));
    return this->fn_104065fc(1);
}
