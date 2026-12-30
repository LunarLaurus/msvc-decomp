// 0x1060a1e3 OPEN flags=/O2 size=21
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int fn_10602c02(void); };
extern int g_1065ff44;
int fn_1060a1f8(int);

char fn_1060a1e3(void)
{
    if (fn_1060a1f8(0x2d)) {
        return 1;
    }
    ((S1 *)&g_1065ff44)->fn_10602c02();
    return 0;
}
