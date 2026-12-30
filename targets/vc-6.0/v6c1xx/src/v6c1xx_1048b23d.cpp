// 0x1048b23d MATCH flags=/O2 size=61
struct S1;
struct S2;
struct S1 { int fn_1049556a(S2 *); };
struct S2 { int f0; };
extern int g_104e4508;
int fn_1048b342(int);

int fn_1048b23d(S2 *a)
{
    S2 *v0;
    int v1;
    int v2;

    ((S1 *)&g_104e4508)->fn_1049556a(a);
    ((S1 *)&g_104e4508)->fn_1049556a((S2 *)((char *)a + 12));
    v0 = (S2 *)((int)a + 8);
    v1 = ((S1 *)&g_104e4508)->fn_1049556a(v0);
    if (((char)v1)) {
        v2 = fn_1048b342(v0->f0);
    } else {
        v2 = v1;
    }
    return v2;
}
