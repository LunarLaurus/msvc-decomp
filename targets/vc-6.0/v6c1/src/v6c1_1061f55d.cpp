// 0x1061f55d OPEN flags=/O2 size=16
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S1 { unsigned short f0; char fn_1061f55d(void); };
extern unsigned char g_1065db4c;
extern char g_1065db56;

char S1::fn_1061f55d(void)
{
    int v1;

    if (g_1065db4c) {
        return 0;
    }
    if ((this->f0 & 0xfff) != 0x11) {
        return 0;
    }
    if (this->f0 & 0x1000) {
        return 0;
    }
    v1 = g_1065db56 != 0;
    return v1;
}
