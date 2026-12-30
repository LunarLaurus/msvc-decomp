// 0x10644077 MATCH flags=/O2 size=40
struct S1;
struct S2;
struct S1 { int fn_1064bb18(S2 *); };
struct S2 { S2 *f0; };
extern int g_1066d9cc;
int fn_1064409f(int);

void fn_10644077(S2 *a)
{
    S2 *v0;
    S2 *v1;

    if (a) {
        v0 = a;
        do {
            ((S1 *)&g_1066d9cc)->fn_1064bb18(v0);
            fn_1064409f((int)((char *)v0 + 4));
            v1 = v0->f0;
            v0 = v1;
        } while (v0);
    }
}
