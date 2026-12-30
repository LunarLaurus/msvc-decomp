// 0x10492be7 MATCH flags=/O2 size=40
struct S1;
struct S2;
struct S1 { int fn_1049b035(S2 *); };
struct S2 { S2 *f0; };
extern int g_104c64b8;
int fn_10492c0f(int);

void fn_10492be7(S2 *a)
{
    S2 *v0;
    S2 *v1;

    if (a) {
        v0 = a;
        do {
            ((S1 *)&g_104c64b8)->fn_1049b035(v0);
            fn_10492c0f((int)((char *)v0 + 4));
            v1 = v0->f0;
            v0 = v1;
        } while (v0);
    }
}
