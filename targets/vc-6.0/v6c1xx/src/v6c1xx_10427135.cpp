// 0x10427135 OPEN flags=/O2 size=108
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int f14; char f18; int fn_10427135(void); };
extern int g_104de310;
extern int g_104de334;
extern unsigned char g_104de338;
extern int g_104de344;
int fn_10488d3b(int, int, int);
extern "C" __declspec(dllimport) int fwrite(int, int, int, int);

int S1::fn_10427135(void)
{
    if (this->f4 - this->f0) {
        if (!(((g_104de310 > 1) + g_104de344) || ((g_104de334 != 0) || (g_104de338 != 0))) && (!this->f18 || ((this->f4 - this->f0) != fwrite(this->f0, 1, this->f4 - this->f0, this->f14)))) {
            fn_10488d3b(0x58, 0x153, (int)this + 0x19);
        }
        this->f4 = this->f0;
    }
    return this->f0;
}
