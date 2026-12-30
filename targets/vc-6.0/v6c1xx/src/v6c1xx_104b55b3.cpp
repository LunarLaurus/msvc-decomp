// 0x104b55b3 MATCH flags=/O2 size=79
struct S1;
struct S1 { int unk0; int f4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; int unk18; int f1c; int fn_104b5263(void); int fn_104b55b3(void); };
extern int g_104cf040;
int fn_10488e20(int, int, int);
int fn_10488c94(int, int);

int S1::fn_104b55b3(void)
{
    int v0;
    int v1;

    if (!this->f4) {
        fn_10488e20(1, (int)&g_104cf040, 0x2d4);
    }
    this->f8 = 0;
    if ((unsigned int)this->f1c > 256) {
        return fn_10488c94(0x3e4, this->f4);
    }
    this->fn_104b5263();
    v0 = this->f1c;
    v1 = v0 + 1;
    this->f1c = v1;
    return v1;
}
