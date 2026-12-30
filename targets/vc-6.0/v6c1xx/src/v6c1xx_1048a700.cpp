// 0x1048a700 MATCH flags=/O2 size=117
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_1049556a(S2 *); };
struct S2 { S2 *f0; int fn_1048b828(void); };
struct S3 { void fn_1048a700(void); };
extern int g_104e4508;

void S3::fn_1048a700(void)
{
    S1 *v4;
    S1 *v1;
    S2 *v3;
    S2 *v2;

    (v1 = (S1 *)&g_104e4508)->fn_1049556a((S2 *)(this + 4));
    v1->fn_1049556a((S2 *)(this + 0xc));
    v1->fn_1049556a((S2 *)(this + 0x10));
    if (v3 = ((S2 *)(this + 0x10))->f0) {
        (v4 = (S1 *)&g_104e4508)->fn_1049556a(v3);
        v4->fn_1049556a((S2 *)((int)v3 + 4));
        v4->fn_1049556a((S2 *)((int)v3 + 8));
        v4->fn_1049556a(v2 = (S2 *)((int)v3 + 0x10));
        if (!v2->f0) {
            return;
        }
        v2->f0->fn_1048b828();
    }
}
