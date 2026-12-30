// 0x10488cbe MATCH flags=/O2 size=125
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int fn_1042e720(int); };
struct S2 { int fn_10489299(int, int, int); };
struct S3 { int fn_1042e74d(void); };
struct S4 { S5 *f0; };
struct S5 { int unk0[17]; int f44; };
extern int g_104cad6c;
extern int g_104d4700;
extern S4 *g_104dce60;
extern int g_104de344;
extern int g_104e33b0;
int fn_10488e20(int, int);
int fn_10488e20(int, int, int);

int fn_10488cbe(int p1, int p2)
{
    int v0;
    int v1;

    ((S1 *)&g_104e33b0)->fn_1042e720(g_104d4700);
    ((S2 *)&g_104e33b0)->fn_10489299(0x7d0, p1 + 0x7d0, (int)&p2);
    ((S3 *)&g_104e33b0)->fn_1042e74d();
    g_104de344 = (v0 = g_104de344) + 1;
    if ((v0 + 1) <= 100) {
        v1 = v0 + 1;
        goto L10488d13;
    }
    v1 = fn_10488e20(3, 0x64);
L10488d13:
    return !g_104dce60 || ((v1 = ((int (*)(void))g_104dce60->f0->f44)()) != 0) ? v1 : fn_10488e20(0x49, (int)&g_104cad6c, 0x1c8);
}
