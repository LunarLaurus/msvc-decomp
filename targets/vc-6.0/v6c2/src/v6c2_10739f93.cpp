// 0x10739f93 MATCH flags=/O2 /Gr /Ow size=26
struct S1;
struct S1 { S1 *f0; };
extern S1 *g_10799018;
int fn_10701b9d(S1 *);

void fn_10739f93(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    v0 = g_10799018;
    if (v0) {
        v1 = v0;
        do {
            v2 = v1->f0;
            fn_10701b9d(v1);
            v1 = v2;
        } while (v1);
    }
}
