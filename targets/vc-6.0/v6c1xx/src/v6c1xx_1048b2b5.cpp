// 0x1048b2b5 MATCH flags=/O2 size=59
struct S1;
struct S2;
struct S1 { int fn_1049556a(S2 *); };
struct S2 { S2 *f0; };
extern int g_104e4508;
int fn_1048b27a(S2 *);

void fn_1048b2b5(S2 *a)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;

    if (a) {
        v0 = a;
        do {
            ((S1 *)&g_104e4508)->fn_1049556a(v0);
            v1 = (S2 *)((char *)v0 + 4);
            if (((char)((S1 *)&g_104e4508)->fn_1049556a(v1))) {
                fn_1048b27a(v1->f0);
            }
            v2 = v0->f0;
            v0 = v2;
        } while (v0);
    }
}
