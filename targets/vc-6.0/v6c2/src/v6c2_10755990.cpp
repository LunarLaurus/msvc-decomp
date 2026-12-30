// 0x10755990 OPEN flags=/O2 /Gr /Ow size=69
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
extern S1 *g_1079bcfc;
extern int g_1079bd98;
extern int g_107a94e0;
extern int g_107ac008;
extern S2 *g_107ac380;
int fn_10701011(int, int);
S1 *fn_1075234f(int, int, int, int, int, int);
int fn_10754922(int);
int fn_10754e68(void);
int fn_107559d5(void);
extern "C" __declspec(dllimport) int __cdecl sprintf(int, int, int);

void fn_10755990(void)
{
    int v1;

    fn_107559d5();
    fn_10754e68();
    if (g_1079bd98 != 0) {
        goto L10788fe1;
    }
    for (; ; fn_10754922(g_1079bd98)) {
        g_1079bcfc = fn_1075234f(6, 0x1c, 7, 1, 4, 0x80);
        if (g_107ac008 != 0) {
            goto L10788feb;
        }
        return;
L10788fe1:
        ;
    }
L10788feb:
    sprintf(v1 = fn_10701011(0, strlen((const char *)g_107ac380->f0->f18) + 0xe), (int)&g_107a94e0, g_107ac380->f0->f18);
    g_1079bcfc->f18 = v1;
}
