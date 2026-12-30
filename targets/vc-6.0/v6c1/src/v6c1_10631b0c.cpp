// 0x10631b0c MATCH flags=/O2 size=58
typedef struct S1 S1;
struct S1 { char f0; };
extern int g_1065da14;
int fn_10609a2a(S1 *);
S1 *fn_1062d621(void);
int fn_10631aa9(void);

void fn_10631b0c(void)
{
    S1 *v0;

    if (fn_10631aa9() != 1) {
        g_1065da14 |= 0x8000;
        v0 = fn_1062d621();
        g_1065da14 &= -0x8001;
        if (v0->f0 != -0xc) {
            return;
        }
        fn_10609a2a(v0);
    }
}
