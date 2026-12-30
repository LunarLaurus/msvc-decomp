// 0x10403982 OPEN flags=/O2 size=108
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; unsigned int f4; int unk8; int unkc; int unk10; int f14; int f18; int fn_10403982(void); };
extern int g_104c06d8;
extern int g_104c0978;
extern int g_104c0abc;
extern int g_104c0b10;
int fn_104919ab(int, int, int);
extern "C" __declspec(dllimport) int fwrite(int, int, int, int);

int S1::fn_10403982(void)
{
    if (!(this->f4 - this->f0)) {
        return this->f0;
    }
    if (!((g_104c0b10 > 1) + g_104c0abc) && (g_104c0978 == 0)) {
        if (g_104c06d8 != 0) {
            goto L104039e6;
        }
        if (!this->f18 || ((this->f4 - this->f0) != fwrite(this->f0, 1, this->f4 - this->f0, this->f14))) {
            fn_104919ab(0x58, 0x153, (int)this + 0x1c);
            goto L104039e6;
        }
    }
L104039e6:
    this->f4 = this->f0;
    return this->f0;
}
