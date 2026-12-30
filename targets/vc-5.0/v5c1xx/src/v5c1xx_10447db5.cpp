// 0x10447db5 MATCH flags=/O2 size=111
typedef struct S1 S1;
struct S1 { char unk0; unsigned char f1; unsigned char f2; };
extern int g_104ccf74;
extern char g_104c0adc;
extern S1 *g_104c0824;
S1 *fn_1040404c(int);
int fn_104042e2(void);
int fn_10404e15(S1 *, int);
int fn_10405052(void);

S1 *fn_10447db5(int p1)
{
    S1 *v1;

    g_104ccf74 |= 0x20;
    g_104c0824 = fn_1040404c(p1);
    fn_104042e2();
    fn_10404e15(g_104c0824, 0);
    g_104ccf74 |= 0x20000;
    fn_10405052();
    g_104c0824->f2 |= 4;
    g_104c0adc = 0;
    (v1 = g_104c0824)->f1 = (v1->f1 & 0xfe) | 2;
    return v1;
}
