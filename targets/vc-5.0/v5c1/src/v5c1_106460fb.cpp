// 0x106460fb MATCH flags=/O2 size=106
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { int unk0[17]; unsigned int f44; };
extern int g_10655068;
extern S1 *g_106550cc;
extern unsigned int g_10664c0c;
int __stdcall fn_10646165(int);
int fn_10646273(int, int);
int fn_10646273(int, int, int);
int fn_1064633a(int, int, int, int);

int fn_106460fb(int p1, int p2)
{
    int v2;
    int v0;
    int v1;

    fn_1064633a(0x7d0, p1, v2 = fn_10646165(p1 + 0x7d0), p2);
    v1 = (g_10655068 = (v0 = g_10655068) + 1) <= 100 ? v0 + 1 : fn_10646273(3, 0x64);
    return !g_106550cc || ((v1 = ((int (*)(void))g_106550cc->f0->f44)()) != 0) ? v1 : (v1 = fn_10646273(0x49, (int)&g_10664c0c, 0xc6));
}
