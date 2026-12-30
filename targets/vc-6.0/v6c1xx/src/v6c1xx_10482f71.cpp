// 0x10482f71 MATCH flags=/O2 size=20
typedef struct S1 S1;
struct S1 { char f0; S1 *fn_10412a65(void); S1 *fn_10482f71(void); };

S1 *S1::fn_10482f71(void)
{
    S1 *v1;

    v1 = this;
    do {
        v1 = v1->fn_10412a65();
    } while ((v1->f0 & -0x71) == -0x7d);
    return v1;
}
