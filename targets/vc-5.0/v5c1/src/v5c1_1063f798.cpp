// 0x1063f798 MATCH flags=/O2 size=60
typedef struct S1 S1;
struct S1 { unsigned char f0; };
extern int g_1065eddc;
int fn_10604dda(S1 *);
int fn_10621ddf(void);
S1 *fn_1063d9fc(void);

void fn_1063f798(void)
{
    S1 *v0;

    if (fn_10621ddf() != 1) {
        g_1065eddc |= 0x8000;
        v0 = fn_1063d9fc();
        g_1065eddc &= -0x8001;
        if (v0->f0 != 0xf2) {
            return;
        }
        fn_10604dda(v0);
    }
}
