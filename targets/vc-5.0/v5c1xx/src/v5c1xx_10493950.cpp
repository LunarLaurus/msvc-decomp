// 0x10493950 MATCH flags=/O2 size=38
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_1049b035(S2 *); };
struct S2 { S2 *f0; void fn_10493950(void); };
extern int g_104c64b8;

void S2::fn_10493950(void)
{
    S2 *v0;

    for (v0 = this; 1; v0 = ((S2 *)((int)v0 + 0x10))->f0) {
        ((S1 *)&g_104c64b8)->fn_1049b035(v0);
        if (!((S1 *)&g_104c64b8)->fn_1049b035((S2 *)((int)v0 + 0x10))) {
            break;
        }
    }
}
