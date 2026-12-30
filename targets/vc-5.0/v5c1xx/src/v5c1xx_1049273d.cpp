// 0x1049273d MATCH flags=/O2 size=63
struct S1;
struct S2;
struct S1 { int fn_1049b035(S2 *); };
struct S2 { S2 *f0; int fn_104926fe(void); void fn_1049273d(void); };
extern int g_104c64b8;

void S2::fn_1049273d(void)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;
    S2 *v3;
    S2 *v4;

    v0 = this;
L10492741:
    ((S1 *)&g_104c64b8)->fn_1049b035(v0);
    v1 = (S2 *)((char *)v0 + 4);
    ((S1 *)&g_104c64b8)->fn_1049b035(v1);
    v2 = (S2 *)((int)v0 + 8);
    ((S1 *)&g_104c64b8)->fn_1049b035(v2);
    v3 = v1->f0;
    if (!v3) {
        goto L10492773;
    }
    v3->fn_104926fe();
L10492773:
    v4 = v2->f0;
    if (v4) {
        v0 = v4;
        goto L10492741;
    }
}
