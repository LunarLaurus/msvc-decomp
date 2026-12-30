// 0x00430aa2 MATCH flags=/O2 /Gr /Ow size=71
struct S1;
struct S1 { int unk0; int unk4; S1 *f8; };
extern S1 *g_0049307c;
extern S1 *g_0049312c;
int fn_00430ae9(S1 *);

void fn_00430aa2(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;
    S1 *v3;
    S1 *v4;
    S1 *v5;

    v0 = g_0049312c;
    if (v0) {
        v1 = v0;
        do {
            v2 = v1->f8;
            fn_00430ae9(v1);
            v1 = v2;
        } while (v1);
    }
    v3 = g_0049307c;
    g_0049312c = 0;
    if (v3) {
        v4 = v3;
        do {
            v5 = v4->f8;
            fn_00430ae9(v4);
            v4 = v5;
        } while (v4);
    }
    g_0049307c = 0;
}
