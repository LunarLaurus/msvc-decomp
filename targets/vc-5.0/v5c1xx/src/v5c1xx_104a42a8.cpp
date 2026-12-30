// 0x104a42a8 MATCH flags=/O2 size=60
struct S1;
struct S1 { int fn_104a1ce9(int); };
extern int g_104d6698;
extern int g_104d9c60;
extern int g_104d9c74;

void fn_104a42a8(S1 *a, int b)
{
    switch (b) {
    case 1:
        goto L104a42d5;
    case 2:
        goto L104a42c6;
    case 4:
        goto L104a42b7;
    default:
        goto L104a42e3;
    }
L104a42b7:
    a->fn_104a1ce9((int)&g_104d9c60);
    return;
L104a42c6:
    a->fn_104a1ce9((int)&g_104d6698);
    return;
L104a42d5:
    a->fn_104a1ce9((int)&g_104d9c74);
L104a42e3:
    ;
}
