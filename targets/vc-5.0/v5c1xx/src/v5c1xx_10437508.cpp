// 0x10437508 MATCH flags=/O2 size=49
#include <stdio.h>
typedef struct S1 S1;
struct Bits32_0_2 { int b : 2; unsigned int high : 30; };
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; unsigned int f14; void fn_10437508(void); };
extern int g_104cdc1c;

void S1::fn_10437508(void)
{
    if ((this->f14 & 3) < 3) {
        ((Bits32_0_2 *)&this->f14)->b = this->f14 + 1;
    }
    this->f14 = ((g_104cdc1c & 1) * 4) | (this->f14 & -5);
}
