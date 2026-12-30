// 0x10469132 MATCH flags=/O2 size=58
typedef struct S1 S1;
struct S1 { char f0; };
extern int g_104d1bc4;
int fn_104306c8(S1 *);
S1 *fn_10461f54(void);
int fn_104867a2(void);

void fn_10469132(void)
{
    S1 *v0;

    if (fn_104867a2() != 1) {
        g_104d1bc4 |= 0x8000;
        v0 = fn_10461f54();
        g_104d1bc4 &= -0x8001;
        if (v0->f0 != -0xc) {
            return;
        }
        fn_104306c8(v0);
    }
}
