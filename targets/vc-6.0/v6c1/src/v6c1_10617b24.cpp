// 0x10617b24 OPEN flags=/O2 size=108
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int f14; char f18; int fn_10617b24(void); };
extern int g_1066923c;
extern int g_10669260;
extern char g_10669264;
extern int g_10669270;
int fn_106424f2(int, int, int);
extern "C" __declspec(dllimport) int fwrite(int, int, int, int);

int S1::fn_10617b24(void)
{
    if (!(this->f4 - this->f0)) {
        return this->f0;
    }
    if (!(((g_1066923c > 1) + g_10669270) || ((g_10669260 != 0) || (g_10669264 != 0))) && (!this->f18 || ((this->f4 - this->f0) != fwrite(this->f0, 1, this->f4 - this->f0, this->f14)))) {
        fn_106424f2(0x58, 0x153, (int)this + 0x19);
        goto L10617b88;
    }
L10617b88:
    this->f4 = this->f0;
    return this->f0;
}
