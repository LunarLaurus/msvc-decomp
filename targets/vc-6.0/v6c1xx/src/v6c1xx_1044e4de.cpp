// 0x1044e4de OPEN flags=/O2 size=49
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { S2 *fn_10401bd0(void); };
struct S2 { char f0; };
struct S3 { int unk0; int unk4; char f8; };
struct S4 { S5 *f0; };
struct S5 { virtual void v0(void); virtual void v1(void); virtual int v2(S2 *); };
extern char g_104d1d5c;
extern int g_104d4700;
extern S4 *g_104d4704;
S3 *fn_1044e50f(void);
int fn_10430e0c(int);

void fn_1044e4de(void)
{
    S2 *v0;
    char v1;
    S3 *v2;

    v0 = ((S1 *)&g_104d4700)->fn_10401bd0();
    v1 = v0->f0;
    if (v1 != 0x37) {
        if (v1 == 0x7e) {
            return;
        }
        g_104d4704->f0->v2(v0);
        fn_10430e0c(0x37);
        return;
    } else {
        v2 = fn_1044e50f();
        if (v2) {
            g_104d1d5c = v2->f8 & 1;
            fn_10430e0c(0x7e);
        }
        return;
    }
}
