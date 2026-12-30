// 0x1042e2e5 MATCH flags=/O2 size=29
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; unsigned int f10; int f14; int f18; int unk1c; int unk20; int unk24; int f28; int fn_1042e2e5(void); };
extern int g_104bdb4c;

int S1::fn_1042e2e5(void)
{
    this->f18 = 0x70;
    this->f28 = *(int *)((int)&g_104bdb4c + (this->f10 * 16 + this->f14) * 8);
    return this->f10 * 16 + this->f14;
}
