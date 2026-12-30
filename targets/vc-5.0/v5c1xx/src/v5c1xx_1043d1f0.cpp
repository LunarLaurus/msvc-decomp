// 0x1043d1f0 MATCH flags=/O2 size=81
struct S1;
struct S2;
struct S1 { int unk0; int f4; };
struct S2 { int unk0; int f4; };
extern int g_104c0a18;
S1 *fn_104079a0(int);
S2 *fn_104011f9(int, int, int);
int fn_104010cc(S2 *);
int fn_10401000(S1 *);

int fn_1043d1f0(int a, int b, int c, int d)
{
    S1 *v0;
    S2 *v1;
    int v2;
    int v3;

    v0 = fn_104079a0(a);
    v1 = fn_104011f9(b, c, d);
    v1->f4 = v0->f4;
    v2 = fn_104010cc(v1);
    v0->f4 = v2;
    v3 = fn_10401000(v0);
    g_104c0a18 -= 1;
    return v3;
}
