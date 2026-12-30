// 0x10647157 MATCH flags=/O2 size=64
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_1064d5ba(S2 *); };
struct S2 { S2 *f0; void fn_10647157(void); };
extern int g_10658f68;
int fn_10646ad7(int);

void S2::fn_10647157(void)
{
    S1 *v1;
    S2 *v0;

    for (v0 = this; 1; v0 = ((S2 *)((int)v0 + 4))->f0) {
        (v1 = (S1 *)&g_10658f68)->fn_1064d5ba(v0);
        fn_10646ad7((int)v0 - 8);
        v1->fn_1064d5ba((S2 *)((int)v0 + 0x18));
        if (!v1->fn_1064d5ba((S2 *)((int)v0 + 4))) {
            break;
        }
    }
}
