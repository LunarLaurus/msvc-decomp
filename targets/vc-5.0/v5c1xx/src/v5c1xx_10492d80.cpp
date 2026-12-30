// 0x10492d80 MATCH flags=/O2 size=61
struct S1;
struct S2;
struct S1 { int fn_1049b035(S2 *); };
struct S2 { int f0; };
extern int g_104c64b8;
int fn_10492e85(int);

void fn_10492d80(S2 *a)
{
    S2 *v0;

    ((S1 *)&g_104c64b8)->fn_1049b035(a);
    ((S1 *)&g_104c64b8)->fn_1049b035((S2 *)((char *)a + 12));
    v0 = (S2 *)((int)a + 8);
    if (((S1 *)&g_104c64b8)->fn_1049b035(v0)) {
        fn_10492e85(v0->f0);
    }
}
