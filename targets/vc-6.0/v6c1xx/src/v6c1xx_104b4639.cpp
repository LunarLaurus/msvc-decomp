// 0x104b4639 OPEN flags=/O2 size=337
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
typedef struct S11 S11;
struct S1 { int f0; int f4; };
struct S2 { int fn_10406c22(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S4 { S1 *f0; };
struct S5 { int unk0; unsigned int f4_0 : 9; unsigned int f4_9 : 1; unsigned int f4_10 : 1; unsigned int f4_11 : 2; unsigned int f4_13 : 1; unsigned int f4_14 : 18; };
struct S6 { int f0; unsigned int f4; int f8; };
struct S7 { S8 *fn_10408715(int); };
struct S8 { unsigned int f0; };
struct S9 { int unk0; int unk4; int unk8; int fc; int f10; int f14; int f18; };
struct S10 { S11 *f0; };
struct S11 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual S7 *vf3(int, int); };
extern int g_104cefc0;
extern S10 *g_104d1534;
extern unsigned int g_104d2ce8;
extern int g_104d2cfc;
extern S1 *g_104e4550;
extern int g_104e4554;
int fn_104067c4(int, int);
int fn_1040cb81(int, S1 *);
int fn_10474f7d(S3 *, int, int, int, int);
int fn_104aa386(int, int, int, int);
S6 *fn_104aacb2(S5 *);
int fn_104b4ad4(int);

int fn_104b4639(S3 *p1, S4 *p2, S5 *p3)
{
    S10 *v4;
    S8 *v8;
    int v7;
    int v2;
    S7 *v3;
    S6 *v0;
    int v5;
    S1 *v6;
    S9 loc28;

    if (p3) {
        if ((v0 = fn_104aacb2(p3)) == 0) {
            loc28.fc = 0;
            loc28.f10 = -1;
            loc28.f14 = 0;
        } else {
            loc28.fc = v0->f0;
            loc28.f10 = v0->f4;
            loc28.f14 = v0->f8;
        }
        loc28.f18 = 0;
        if (p3->f4_13) {
            loc28.f18 = 0x10;
        }
        if (p3->f4_10) {
            loc28.f18 |= 9;
        }
        if (p3->f4_9) {
            loc28.f18 |= 2;
        }
    }
    v3 = (v4 = g_104d1534)->f0->vf3(v2 = fn_10474f7d(p1, loc28.fc, loc28.f10, loc28.f14, loc28.f18), 1);
    if (v3 && (v8 = v3->fn_10408715(1))) {
        return v8->f0;
    }
    v5 = fn_104aa386(v2, (int)&g_104d2cfc, (int)&g_104cefc0, 1);
    v6 = g_104e4550;
    if ((unsigned int)(g_104e4550 = (S1 *)(0x1c + (int)g_104e4550)) > g_104e4554) {
        ((S2 *)&g_104e4550)->fn_10406c22();
    }
    p2->f0 = v6;
    memcpy((void *)v6, (void *)&loc28, 0x1c);
    v6->f0 = v5;
    v6->f4 = fn_104b4ad4(p1->f14);
    if ((v7 = g_104d2ce8) == 0) {
        g_104d2ce8 = v7 = fn_104067c4(0, 0);
    }
    fn_1040cb81(v7, v6);
    return v5;
}
