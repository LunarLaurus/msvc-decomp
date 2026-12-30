// 0x1048bf04 MATCH flags=/O2 size=52
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { char fn_1049556a(S2 *); };
struct S2 { S2 *f0; void fn_1048bf04(void); };
extern unsigned int g_104e4508;

void S2::fn_1048bf04(void)
{
    S1 *v2;
    S2 *v0;

    for (v0 = this; 1; v0 = ((S2 *)((int)v0 + 0x14))->f0) {
        (v2 = (S1 *)&g_104e4508)->fn_1049556a(v0);
        v2->fn_1049556a((S2 *)((int)v0 + 0x10));
        if (!v2->fn_1049556a((S2 *)((int)v0 + 0x14))) {
            break;
        }
    }
}
