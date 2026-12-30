// 0x104011ac MATCH flags=/O2 size=44
#include <string.h>
struct S1;
struct S1 { int f0; int unk4; int f8; void fn_104011ac(void); };
extern int g_104d20d8;

void S1::fn_104011ac(void)
{
    int v0;

    if (!g_104d20d8) {
        v0 = this->f8;
        memset((void *)v0, 0, this->f0 - v0);
        this->f0 = this->f8;
    }
}
