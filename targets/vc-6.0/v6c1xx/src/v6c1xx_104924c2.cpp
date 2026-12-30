// 0x104924c2 MATCH flags=/O2 size=103
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { char fn_1049556a(S2 *); };
struct S2 { S2 *f0; int fn_1048b932(void); };
extern unsigned int g_104e4508;
int fn_1048acd8(int);

void fn_104924c2(int p1)
{
    S1 *v2;
    S2 *v1;

    ((S1 *)&g_104e4508)->fn_1049556a((S2 *)(p1 + 8));
    if (((S1 *)&g_104e4508)->fn_1049556a((S2 *)(p1 + 4))) {
        (v2 = (S1 *)&g_104e4508)->fn_1049556a(v1 = ((S2 *)(p1 + 4))->f0);
        fn_1048acd8((int)v1 - 8);
        v2->fn_1049556a((S2 *)((int)v1 + 0x1c));
        if (!v2->fn_1049556a((S2 *)((int)v1 + 4))) {
            return;
        }
        ((S2 *)((int)v1 + 4))->f0->fn_1048b932();
    }
}
