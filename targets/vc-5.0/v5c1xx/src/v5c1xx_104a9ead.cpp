// 0x104a9ead MATCH flags=/O1 size=57
typedef struct S1 S1;
struct S1 { int f0; };
extern S1 *g_104ce070;
extern S1 *g_104ce0d0;
S1 *fn_1040643f(void);

S1 *fn_104a9ead(void)
{
    S1 *v4 = g_104ce0d0;

    if (v4 == 0) {
        if (v4 = g_104ce070) {
L104a9ebf:
            if (v4->f0 == 0xd) {
                fn_1040643f();
                if ((v4 = g_104ce070) != 0) {
                    goto L104a9ebf;
                }
            }
            if (v4 && (v4->f0 == 0x12)) {
                fn_1040643f();
                return fn_1040643f();
            }
        }
    }
    return v4;
}
