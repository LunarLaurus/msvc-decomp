// 0x1048b932 MATCH flags=/O2 size=64
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { char fn_1049556a(S2 *); };
struct S2 { S2 *f0; void fn_1048b932(void); };
extern unsigned int g_104e4508;
int fn_1048acd8(int);

void S2::fn_1048b932(void)
{
    S1 *v1;
    S2 *v0;

    for (v0 = this; 1; v0 = ((S2 *)((int)v0 + 4))->f0) {
        (v1 = (S1 *)&g_104e4508)->fn_1049556a(v0);
        fn_1048acd8((int)v0 - 8);
        v1->fn_1049556a((S2 *)((int)v0 + 0x1c));
        if (!v1->fn_1049556a((S2 *)((int)v0 + 4))) {
            break;
        }
    }
}
