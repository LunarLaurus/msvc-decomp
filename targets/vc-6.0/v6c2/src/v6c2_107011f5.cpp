// 0x107011f5 MATCH flags=/O2 /Gr /Ow size=72
typedef struct S1 S1;
struct S1 { int f0; int f4; int f8; };
extern int g_1079f500;
extern int g_107ac418;
extern int g_107ac41c;
extern int g_107ac420[];
extern int g_107ac460[];
extern int g_107ac4a0[];
extern int g_107ac4e0[];
int fn_1070123d(S1 *);

int fn_107011f5(int p1)
{
    S1 *v1;

    v1 = (S1 *)(p1 * 3 * 4 + (int)&g_1079f500);
    fn_1070123d(v1);
    v1->f8 = 0;
    v1->f0 = 0;
    v1->f4 = 0;
    g_107ac420[p1] = 0;
    g_107ac460[p1] = 0;
    g_107ac4a0[p1] = 0;
    g_107ac4e0[p1] = 0;
    g_107ac418 = 0;
    g_107ac41c = 0;
    return 0;
}
