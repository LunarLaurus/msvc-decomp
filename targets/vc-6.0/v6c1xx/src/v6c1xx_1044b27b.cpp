// 0x1044b27b MATCH flags=/O2 size=108
typedef struct S1 S1;
struct S1 { char unk0; unsigned char f1; unsigned char f2; };
extern int g_104d1bc4;
extern char g_104de28d;
extern S1 *g_104de3d0;
S1 *fn_1042846a(int);
int fn_10428871(void);
int fn_104292bb(S1 *, int);
int fn_104294e2(void);

S1 *fn_1044b27b(int p1)
{
    S1 *v1;

    g_104d1bc4 |= 0x20;
    g_104de3d0 = fn_1042846a(p1);
    fn_10428871();
    fn_104292bb(g_104de3d0, 0);
    g_104d1bc4 |= 0x20000;
    fn_104294e2();
    g_104de3d0->f2 |= 4;
    g_104de28d = 0;
    (v1 = g_104de3d0)->f1 = (v1->f1 & 0xfe) | 2;
    return v1;
}
