// 0x10605ea0 OPEN flags=/O2 size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
#include <string.h>
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; S1 *fn_10605ea0(int a); };
extern int g_10657810;
extern int g_10657814;
int fn_106023f9(void);

S1 *S1::fn_10605ea0(int a)
{
    int v0;

    memset(this, 0, 0x30);
    if (a) {
        v0 = a;
    } else {
        v0 = fn_106023f9();
    }
    this->f24 = v0;
    this->f1c = g_10657810;
    this->f20 = g_10657814;
    return this;
}
