// 0x104a6175 MATCH flags=/O2 size=43
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; void fn_104a6175(void); };
struct S2 { S2 *f0; };
int fn_1041ed31(S2 *);

void S1::fn_104a6175(void)
{
    int v0;
    S1 *v1;
    S2 *v2;
    S2 *v4;

    v1 = this;
    for (v0 = 0x100; v0 != 0; v0--, v1 = (S1 *)(4 + (int)v1)) {
        for (v2 = v1->f0; v2 != 0; v2 = v4) {
            v4 = v2->f0;
            fn_1041ed31(v2);
        }
    }
}
