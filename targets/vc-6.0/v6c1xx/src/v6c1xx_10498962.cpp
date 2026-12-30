// 0x10498962 MATCH flags=/O2 size=35
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; int unk2c; S2 *f30; int fn_10498962(void); };
struct S2 { int fn_10498b7c(void); };
int fn_104891cd(int);

int S1::fn_10498962(void)
{
    this->f30->fn_10498b7c();
    fn_104891cd(0x1838);
    return fn_104891cd(this->f28);
}
