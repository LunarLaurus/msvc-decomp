// 0x10482956 MATCH flags=/O2 size=355
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; };
struct S2 { int f0; int unk4[64]; };
struct S3 { unsigned short f0; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual int vf3(S2 *); };
extern S3 *g_104be864;
extern S4 *g_104cb030;
extern int g_104cb038;
extern int g_104ccb74;
extern unsigned int g_104cd16c;
extern int g_104d9f80;
int fn_1042088a(int, int, S2 *);
int fn_10484a53(int, int);
int fn_104853dd(int, S3 *);
int fn_10491a45(int);
int fn_10491a95(int, int, int);
extern "C" __declspec(dllimport) int PDBQueryLastError(S4 *, int);
extern "C" __declspec(dllimport) int TypesQueryTiForCVRecordEx(int, S3 *, S1 *);

int fn_10482956(int p1)
{
    S2 loc260;
    S1 loc264;
    int v3;
    int v2;

    loc264.f0 = 0;
    if (g_104cd16c) {
        if (g_104cb038 != 0) {
            goto L10482983;
        }
        return 0;
    }
L10482983:
    g_104be864->f0 = p1 += fn_10484a53((p1 & 0xffff) + (int)g_104be864 + 2, p1 + 2);
    if ((unsigned short)p1 >= 64254) {
        fn_10491a45(0x43);
    }
    if (g_104cd16c) {
        if (TypesQueryTiForCVRecordEx(v2 = g_104cb038, g_104be864, &loc264) == 0) {
            if ((v3 = PDBQueryLastError(g_104cb030, 0)) == 8) {
                g_104cb030->vf3(&loc260);
                fn_1042088a(1, 0xa8, &loc260);
                return 0;
            }
            fn_10491a95(v3 != 2 ? 1 : 0x3c, (int)&g_104d9f80, 0x16e);
            return 0;
        }
    } else {
        loc264.f0 = g_104ccb74++;
        fn_104853dd(p1 & 0xffff, g_104be864);
    }
    memset((void *)g_104be864, 0, (p1 & 0xffff) + 2);
    return loc264.f0;
}
