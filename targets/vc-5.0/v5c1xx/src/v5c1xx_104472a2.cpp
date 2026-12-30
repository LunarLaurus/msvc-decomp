// 0x104472a2 MATCH flags=/O2 size=29
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; int f1c; int unk20; int unk24; int unk28; int f2c; int fn_104472a2(void); };
extern int g_104cfe1c;

int S1::fn_104472a2(void)
{
    this->f1c = 0x70;
    this->f2c = *(int *)((this->f14 * 16 + this->f18) * 8 + (int)&g_104cfe1c);
    return this->f14 * 16 + this->f18;
}
