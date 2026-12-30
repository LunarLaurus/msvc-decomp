// 0x10645556 MATCH flags=/O2 size=13
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int fn_10645556(void); };
int fn_10628947(void);

int S1::fn_10645556(void)
{
    int v0;

    v0 = fn_10628947();
    this->f10 = v0;
    return v0;
}
