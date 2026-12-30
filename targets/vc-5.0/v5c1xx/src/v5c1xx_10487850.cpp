// 0x10487850 MATCH flags=/O2 size=115
#include <string.h>
typedef struct S1 S1;
struct S1 { unsigned char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; };
extern int g_104da210;
extern int g_104cc3cc;
extern int g_104befd4;
extern int g_104befc0;
extern int g_104becc0;
int fn_10487010(S1 *, int);

void fn_10487850(char p1, int p2)
{
    int v0;
    S1 loc24;

    if (g_104cc3cc != 0) {
        return;
    }
    memcpy((void *)&loc24, (void *)&g_104da210, 0x18);
    loc24.f0 = p1;
    fn_10487010(&loc24, p2);
    if ((g_104befc0 + g_104befd4) >= 32) {
        v0 = g_104befc0 + g_104befd4 - 0x20;
        goto L10404cf6;
    }
    v0 = g_104befc0 + g_104befd4;
L10404cf6:
    memcpy((void *)(v0 * 3 * 8 + (int)&g_104becc0), (void *)&loc24, 0x18);
    g_104befd4++;
}
