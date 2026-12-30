// 0x104b5216 MATCH flags=/O2 size=82
struct S1;
struct S1 { int unk0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int fn_104b4ec0(void); int fn_104b5216(void); };
extern int g_104dd9e0;
int fn_10491a95(int, int, int);
int fn_104918e0(int, int);

int S1::fn_104b5216(void)
{
    int v0;
    int v1;

    if (!this->f4) {
        fn_10491a95(1, (int)&g_104dd9e0, 0x29c);
    }
    this->f8 = 0;
    if ((unsigned int)this->f1c > 256) {
        return fn_104918e0(0x3e4, this->f4);
    }
    this->fn_104b4ec0();
    v0 = this->f1c;
    v1 = v0 + 1;
    this->f1c = v1;
    return v1;
}
