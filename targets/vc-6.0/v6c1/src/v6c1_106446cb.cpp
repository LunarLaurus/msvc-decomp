// 0x106446cb MATCH flags=/O2 size=52
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { char fn_1064bb18(S2 *); };
struct S2 { S2 *f0; void fn_106446cb(void); };
extern unsigned int g_1066d9cc;

void S2::fn_106446cb(void)
{
    S1 *v1;
    S2 *v0;

    for (v0 = this; 1; v0 = ((S2 *)((int)v0 + 0x14))->f0) {
        v1 = (S1 *)&g_1066d9cc;
        v1->fn_1064bb18(v0);
        v1->fn_1064bb18((S2 *)((int)v0 + 0x10));
        if (!v1->fn_1064bb18((S2 *)((int)v0 + 0x14))) {
            return;
        }
    }
}
