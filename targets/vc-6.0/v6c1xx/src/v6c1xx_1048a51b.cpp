// 0x1048a51b MATCH flags=/O2 size=83
struct S1;
struct S2;
struct S1 { char fn_1049556a(S2 *); };
struct S2 { S2 *f0; void fn_1048a51b(void); };
extern int g_104e4508;
int fn_1048b521(S2 *);

void S2::fn_1048a51b(void)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;

    v0 = this;
L1048a51f:
    ((S1 *)&g_104e4508)->fn_1049556a(v0);
    ((S1 *)&g_104e4508)->fn_1049556a((S2 *)((char *)v0 + 12));
    v1 = (S2 *)((char *)v0 + 4);
    if (!((S1 *)&g_104e4508)->fn_1049556a(v1)) {
        goto L1048a555;
    }
    fn_1048b521(v1->f0);
L1048a555:
    v2 = (S2 *)((int)v0 + 8);
    if (!((S1 *)&g_104e4508)->fn_1049556a(v2)) {
        goto L1048a56b;
    }
    v0 = v2->f0;
    goto L1048a51f;
L1048a56b:
    ;
}
