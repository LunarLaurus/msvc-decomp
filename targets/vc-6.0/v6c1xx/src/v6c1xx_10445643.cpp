// 0x10445643 MATCH flags=/O2 size=34
typedef struct S1 S1;
struct S1 { int f0; };
extern S1 *g_104def9c;
extern int g_104defa0;

int fn_10445643(void)
{
    S1 *v1;

    if ((g_104defa0-- - 1) > 0) {
        g_104def9c = (S1 *)((int)(v1 = g_104def9c) + 4);
        return ((S1 *)((int)v1 + 4))->f0;
    }
    return 0;
}
