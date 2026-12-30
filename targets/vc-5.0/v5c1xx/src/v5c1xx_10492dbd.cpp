// 0x10492dbd MATCH flags=/O2 size=59
struct S1;
struct S2;
struct S1 { int fn_1049b035(S2 *); };
struct S2 { S2 *f0; };
extern int g_104c64b8;
int fn_10492e85(S2 *);

void fn_10492dbd(S2 *a)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;

    if (a) {
        v0 = a;
        do {
            ((S1 *)&g_104c64b8)->fn_1049b035(v0);
            v1 = (S2 *)((char *)v0 + 4);
            if (((S1 *)&g_104c64b8)->fn_1049b035(v1)) {
                fn_10492e85(v1->f0);
            }
            v2 = v0->f0;
            v0 = v2;
        } while (v0);
    }
}
