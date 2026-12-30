// 0x106445ad MATCH flags=/O2 size=64
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { char fn_1064bb18(S2 *); };
struct S2 { S2 *f0; void fn_106445ad(void); };
extern int g_1066d9cc;
int fn_10643e93(int);

void S2::fn_106445ad(void)
{
    S1 *v1;
    S2 *v0;

    for (v0 = this; 1; v0 = ((S2 *)((int)v0 + 4))->f0) {
        v1 = (S1 *)&g_1066d9cc;
        v1->fn_1064bb18(v0);
        fn_10643e93((int)v0 - 8);
        v1->fn_1064bb18((S2 *)((int)v0 + 0x1c));
        if (!v1->fn_1064bb18((S2 *)((int)v0 + 4))) {
            break;
        }
    }
}
