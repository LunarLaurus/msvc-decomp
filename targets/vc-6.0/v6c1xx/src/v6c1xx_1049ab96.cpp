// 0x1049ab96 MATCH flags=/O2 size=142
struct S1;
struct S1 { short unk0; char f2; char unk3; int unk4; int f8; };
extern int g_104d1b34;
extern S1 *g_104d1b38;
extern int g_104dce78;
int fn_1049a788(void);
int fn_1047c0ae(S1 *);
int fn_1040682d(int);
int fn_1042ce7b(S1 *);
S1 *fn_10425a43(S1 *);
int fn_1042780e(int);
int fn_10425b40(S1 *, int);
int fn_10425fc0(S1 *);
int fn_1042799b(int);

S1 *fn_1049ab96(void)
{
    S1 *v0;
    S1 *v1;

    fn_1049a788();
    g_104d1b38->f8 = fn_1040682d(fn_1047c0ae(g_104d1b38));
    fn_1042ce7b(g_104d1b38);
    g_104d1b38 = fn_10425a43(g_104d1b38);
    fn_10425b40(g_104d1b38, fn_1042780e(g_104dce78));
    fn_10425fc0(g_104d1b38);
    v0 = g_104d1b38;
    v0->f2 &= -9;
    fn_1042799b((int)g_104d1b38 + 8);
    v1 = g_104d1b38;
    v1->f8 = g_104d1b34;
    return v1;
}
