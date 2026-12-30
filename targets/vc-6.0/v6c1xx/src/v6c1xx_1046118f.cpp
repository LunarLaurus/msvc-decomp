// 0x1046118f MATCH flags=/O2 size=40
struct S1;
struct S1 { char f0; char unk1; short unk2; int f4; int f8; int fn_1046118f(void); };
extern int g_104d13e0;
int fn_104011f5(void);

int S1::fn_1046118f(void)
{
    int v0;
    int v1;

    if (!this->f4) {
        this->f8 = g_104d13e0;
        g_104d13e0 = fn_104011f5();
        this->f0 = 0;
    }
    v0 = this->f4;
    v1 = v0 + 1;
    this->f4 = v1;
    return v1;
}
