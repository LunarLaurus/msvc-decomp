// 0x10646c8a MATCH flags=/O2 size=40
struct S1;
struct S2;
struct S1 { int fn_1064d5ba(S2 *); };
struct S2 { S2 *f0; };
extern int g_10658f68;
int fn_10646cb2(int);

void fn_10646c8a(S2 *a)
{
    S2 *v0;
    S2 *v1;

    if (a) {
        v0 = a;
        do {
            ((S1 *)&g_10658f68)->fn_1064d5ba(v0);
            fn_10646cb2((int)((char *)v0 + 4));
            v1 = v0->f0;
            v0 = v1;
        } while (v0);
    }
}
