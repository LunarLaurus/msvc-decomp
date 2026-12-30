// 0x1048db6a MATCH flags=/O2 size=28
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; short unk2c; char f2e; void fn_1048db6a(int a); };
int fn_1048d561(S1 *, int);

void S1::fn_1048db6a(int a)
{
    if (!a) {
        this->f2e &= 0x7f;
        return;
    }
    fn_1048d561(this, a);
}
