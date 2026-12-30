// 0x1048847e MATCH flags=/O2 size=79
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; unsigned int f4; int fn_1041d738(void); };
struct S2 { char f0; unsigned char f1; short unk2; int unk4; int unk8; int unkc; unsigned int f10; unsigned short f14; };
extern int g_104cd88c;
extern int g_104c6500;
int fn_1042bca2(S2 *);

S2 *fn_1048847e(int p1)
{
    S1 *v2;
    S2 *v3;

    v3 = (v2 = (S1 *)(g_104cd88c * 32 + (int)&g_104c6500))->f0;
    v2->f0 = (S2 *)((int)v3 + 0x18);
    if ((int)(S2 *)(0x18 + (int)v3) > v2->f4) {
        v2->fn_1041d738();
    }
    v3->f1 = 5;
    v3->f0 = 7;
    v3->f14 = strlen((const char *)p1) + 1;
    v3->f10 = p1;
    fn_1042bca2(v3);
    return v3;
}
