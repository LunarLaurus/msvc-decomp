// 0x10445bad OPEN flags=/O2 size=49
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { S2 *fn_10408848(void); };
struct S2 { char f0; };
struct S3 { int unk0; int unk4; int f8; };
struct S4 { S5 *f0; };
struct S5 { virtual void v0(void); virtual void v1(void); virtual int v2(S2 *); };
extern int g_104ba8f0;
extern S4 *g_104ba8f8;
extern int g_104cd144;
S3 *fn_10445bde(void);
int fn_1041fe48(int);

void fn_10445bad(void)
{
    S2 *v0;
    char v1;
    S3 *v2;

    v0 = ((S1 *)&g_104ba8f0)->fn_10408848();
    v1 = v0->f0;
    if (v1 != 0x37) {
        if (v1 == 0x7e) {
            return;
        }
        g_104ba8f8->f0->v2(v0);
        fn_1041fe48(0x37);
        return;
    } else {
        v2 = fn_10445bde();
        if (v2) {
            g_104cd144 = v2->f8;
            fn_1041fe48(0x7e);
        }
        return;
    }
}
