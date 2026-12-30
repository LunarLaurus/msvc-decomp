// 0x104389b7 MATCH flags=/O2 size=12
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; S1 *fn_104389b7(void); };
extern int g_104d4700;

S1 *S1::fn_104389b7(void)
{
    this->f24 = g_104d4700;
    return this;
}
