// 0x10488158 MATCH flags=/O2 size=79
#include <string.h>
typedef struct S1 S1;
struct S1 { unsigned char f0; unsigned char f1; short unk2; int unk4; int unk8; int fc; int unk10; int unk14; };
extern int g_104da210;
int fn_104869b5(int);
int fn_10487158(S1 *);
int fn_10487fa5(void);

unsigned int __stdcall fn_10488158(int p1)
{
    S1 loc24;

    memcpy((void *)&loc24, (void *)&g_104da210, 0x18);
    fn_10487fa5();
    loc24.f0 = 0xf;
    loc24.f1 |= 2;
    loc24.fc = fn_104869b5(p1);
    return fn_10487158(&loc24);
}
