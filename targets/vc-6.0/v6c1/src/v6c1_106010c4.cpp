// 0x106010c4 OPEN flags=/O2 size=25
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { short f0; short unk2; int unk4; int f8; int fn_106010c4(void); int fn_1060111f(void); int fn_10601190(void); };

int S1::fn_106010c4(void)
{
    unsigned short v0;
    int v1;

    return (bool)(((v0 = this->f0) >> 7) & 1) ? ((char)v0 & -0x71) != -0x7d ? 4 : this->f8 * (v1 = this->fn_10601190()) : this->fn_1060111f();
}
