// 0x1073b622 MATCH flags=/O2 /Gr /Ow size=67
struct S1;
struct S1 { int unk0; int unk4; S1 *f8; };
extern S1 *g_1079f154;
extern S1 *g_1079f17c;
int fn_1073b665(S1 *);

void fn_1073b622(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;
    S1 *v3;
    S1 *v4;
    S1 *v5;

    v0 = g_1079f17c;
    if (v0) {
        v1 = v0;
        do {
            v2 = v1->f8;
            fn_1073b665(v1);
            v1 = v2;
        } while (v1);
    }
    v3 = g_1079f154;
    g_1079f17c = 0;
    if (v3) {
        v4 = v3;
        do {
            v5 = v4->f8;
            fn_1073b665(v4);
            v4 = v5;
        } while (v4);
    }
    g_1079f154 = 0;
}
