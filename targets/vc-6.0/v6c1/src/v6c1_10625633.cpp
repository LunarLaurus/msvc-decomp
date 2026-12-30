// 0x10625633 MATCH flags=/O2 /Zp1 size=74
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_106010c4(void); };
struct S2 { short f0; int f2; unsigned int f6; };
extern S2 *g_10667c58;
int fn_10625054(int, int, int);
int fn_10625097(int);

void fn_10625633(S1 *p1, int p2)
{
    int v2;
    S2 *v0;
    int v1;

    (v0 = g_10667c58)->f0 = 0x1003;
    v0->f2 = p2;
    v0->f6 = 0x11;
    v1 = fn_10625054((int)v0 + 0xa, v2 = p1->fn_106010c4(), 0);
    ((char *)(v1 & 0xffff))[(int)v0 + 10] = 0;
    fn_10625097(v1 + 0xb);
}
