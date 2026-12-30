// 0x1060fe60 OPEN flags=/O2 size=108
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int f14; int f18; int fn_1060fe60(void); };
extern int g_10654c88;
extern int g_10654f28;
extern int g_10655068;
extern int g_106550c0;
int fn_10646189(int, int, int);
extern "C" __declspec(dllimport) int fwrite(int, int, int, int);

int S1::fn_1060fe60(void)
{
    int v0;

    if (!(this->f4 - (v0 = this->f0))) {
        return v0;
    }
    if (!(g_10655068 + (g_106550c0 > 1)) && (g_10654f28 == 0)) {
        if (g_10654c88 != 0) {
            goto L1060fec4;
        }
        if (!this->f18 || ((this->f4 - this->f0) != fwrite(v0, 1, this->f4 - v0, this->f14))) {
            fn_10646189(0x58, 0x153, (int)this + 0x1c);
            goto L1060fec4;
        }
    }
L1060fec4:
    this->f4 = v0 = this->f0;
    return v0;
}
