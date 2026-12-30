// 0x104868db MATCH flags=/O2 size=60
typedef struct S1 S1;
struct S1 { unsigned char f0; };
extern int g_104ccf74;
int fn_1041fe6d(S1 *);
S1 *fn_10481acb(void);
int fn_10490ddb(void);

void fn_104868db(void)
{
    S1 *v0;

    if (fn_10490ddb() != 1) {
        g_104ccf74 |= 0x8000;
        v0 = fn_10481acb();
        g_104ccf74 &= -0x8001;
        if (v0->f0 != 0xf2) {
            return;
        }
        fn_1041fe6d(v0);
    }
}
