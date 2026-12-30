// 0x1049da75 MATCH flags=/O2 size=60
struct S1;
struct S1 { int fn_1049af87(int); };
extern int g_104c0340;
extern int g_104c04a8;
extern int g_104c04bc;

void fn_1049da75(S1 *a, int b)
{
    switch (b) {
    case 1:
        goto L1049daa2;
    case 2:
        goto L1049da93;
    case 4:
        goto L1049da84;
    default:
        goto L1049dab0;
    }
L1049da84:
    a->fn_1049af87((int)&g_104c04a8);
    return;
L1049da93:
    a->fn_1049af87((int)&g_104c0340);
    return;
L1049daa2:
    a->fn_1049af87((int)&g_104c04bc);
L1049dab0:
    ;
}
