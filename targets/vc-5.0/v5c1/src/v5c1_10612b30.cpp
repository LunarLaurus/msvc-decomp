// 0x10612b30 MATCH flags=/O2 size=25
struct S1;
struct S1 { int unk0; int unk4; int unk8; int fc; int fn_1060aa9c(int); int fn_10612b30(int a); };
extern int g_10658fb0;

int S1::fn_10612b30(int a)
{
    this->fc = (a << 5) + ((int)((int)&g_10658fb0));
    return this->fn_1060aa9c(1);
}
