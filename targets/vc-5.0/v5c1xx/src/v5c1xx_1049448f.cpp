// 0x1049448f MATCH flags=/O2 size=13
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int fn_1049448f(void); };
int fn_10480842(void);

int S1::fn_1049448f(void)
{
    int v0;

    v0 = fn_10480842();
    this->f10 = v0;
    return v0;
}
