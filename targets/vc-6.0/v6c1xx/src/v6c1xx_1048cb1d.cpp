// 0x1048cb1d MATCH flags=/O2 size=13
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int fn_1048cb1d(void); };
int fn_1045c362(void);

int S1::fn_1048cb1d(void)
{
    int v0;

    v0 = fn_1045c362();
    this->f10 = v0;
    return v0;
}
