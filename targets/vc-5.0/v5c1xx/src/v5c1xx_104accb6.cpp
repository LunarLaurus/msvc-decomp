// 0x104accb6 MATCH flags=/O2 size=251
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_1041d738(void); };
struct S2 { int unk0; S3 *f4; };
struct S3 { unsigned char f0_0 : 1; unsigned char f0_1 : 7; };
extern unsigned int g_104c65a0;
extern int g_104c65a4;
extern S2 *g_104cc520;
extern int g_104ce0f4;
int fn_1040682f(int, int);
int fn_104100ea(int, int);
int fn_1041d287(int, int, int, int, int, int);
int fn_104ac555(int, S2 *, int);
int fn_104ac854(int, int);

int fn_104accb6(S2 *p1, int p2)
{
    int v3;
    int v5;
    int v0;
    int v1;
    int v4;
    int v2;
    int v8;

    g_104ce0f4 = fn_1041d287(0x10, 5, 0, 0, 1, 1);
    v0 = fn_1040682f(0, 5);
    v1 = g_104c65a0;
    g_104c65a0 += 0x44;
    if ((v1 + 0x44) > (unsigned int)g_104c65a4) {
        ((S1 *)&g_104c65a0)->fn_1041d738();
    }
    for (v4 = fn_104ac854(v2 = fn_104ac555(v1, p1, p2), p2); v4 != 0; v4 = fn_104ac854(v4, p2)) {
        fn_104100ea(v0, v4);
    }
    if (p1->f4 && p1->f4->f0_0) {
        v5 = g_104c65a0;
        g_104c65a0 += 0x44;
        if (g_104c65a0 > g_104c65a4) {
            ((S1 *)&g_104c65a0)->fn_1041d738();
        }
        for (v8 = fn_104ac854(v3 = fn_104ac555(v5, g_104cc520, p2), p2); v8 != 0; v8 = fn_104ac854(v8, p2)) {
            fn_104100ea(v0, v8);
        }
    }
    return v0;
}
