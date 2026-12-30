// 0x1048b2f0 MATCH flags=/O2 size=40
struct S1;
struct S2;
struct S1 { int fn_1049556a(S2 *); };
struct S2 { S2 *f0; };
extern int g_104e4508;
int fn_1048b318(int);

void fn_1048b2f0(S2 *a)
{
    S2 *v0;
    S2 *v1;

    if (a) {
        v0 = a;
        do {
            ((S1 *)&g_104e4508)->fn_1049556a(v0);
            fn_1048b318((int)((char *)v0 + 4));
            v1 = v0->f0;
            v0 = v1;
        } while (v0);
    }
}
