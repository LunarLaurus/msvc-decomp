// 0x10757afc MATCH flags=/O2 /Gr /Ow size=34
typedef struct S1 S1;
struct S1 { unsigned int f0; };
extern int g_1079928c;
extern S1 *g_10799290;

int fn_10757afc(void)
{
    S1 *v0;

    g_1079928c--;
    if (g_1079928c > 0) {
        v0 = (S1 *)((int)g_10799290 + 4);
        g_10799290 = v0;
        return v0->f0;
    }
    return 0;
}
