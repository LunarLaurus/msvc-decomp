// 0x10417740 OPEN flags=/O2 size=121
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int f14; S1 *f18; };
extern int g_104ccf78;
extern S1 *g_104ce0c0;
int fn_10403296(int, int);
int fn_104047e6(int, int);
int fn_10405c6d(int);
int fn_10446e31(int);
int fn_10446e48(S1 *, int, int);

void fn_10417740(void)
{
    S1 *v0;
    int v2;

    if ((v0 = g_104ce0c0) != 0) {
        do {
            if (v2 = fn_10446e31(v0->f10)) {
                fn_10405c6d(v0->f14);
                g_104ccf78 |= 0x8000;
                fn_10446e48(v0, v2, 2);
                fn_10403296(0x3a, fn_104047e6(v0->f10, 0));
                g_104ccf78 &= -0x18001;
            }
        } while ((v0 = v0->f18) != 0);
        return;
    }
}
