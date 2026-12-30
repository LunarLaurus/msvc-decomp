// 0x106439bc MATCH flags=/O2 size=83
struct S1;
struct S2;
struct S1 { char fn_1064bb18(S2 *); };
struct S2 { S2 *f0; void fn_106439bc(void); };
extern int g_1066d9cc;
int fn_106442d8(S2 *);

void S2::fn_106439bc(void)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;

    v0 = this;
L106439c0:
    ((S1 *)&g_1066d9cc)->fn_1064bb18(v0);
    ((S1 *)&g_1066d9cc)->fn_1064bb18((S2 *)((char *)v0 + 12));
    v1 = (S2 *)((char *)v0 + 4);
    if (!((S1 *)&g_1066d9cc)->fn_1064bb18(v1)) {
        goto L106439f6;
    }
    fn_106442d8(v1->f0);
L106439f6:
    v2 = (S2 *)((int)v0 + 8);
    if (!((S1 *)&g_1066d9cc)->fn_1064bb18(v2)) {
        goto L10643a0c;
    }
    v0 = v2->f0;
    goto L106439c0;
L10643a0c:
    ;
}
