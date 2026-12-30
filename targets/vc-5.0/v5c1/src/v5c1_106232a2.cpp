// 0x106232a2 OPEN flags=/O2 size=72
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_10654170;
extern int g_10654ddc;
extern int g_10654f24;
extern int g_10657e34;
extern S1 *g_1065e3cc;
extern int g_1065ede0;
extern int g_1065f308;
extern int g_1065f30c;
extern int g_1065f328;
S1 *fn_10610591(void);
int fn_10619463(int);
int fn_10621ddf(void);
int fn_10621e38(void);
int fn_106460be(int, int);

int fn_106232a2(void)
{
    int v2;

    if (g_1065f308 != 0) {
        if (g_1065f328 == 0) {
            if (g_1065f30c == 0) {
                fn_10619463(g_10654170);
                fn_10621e38();
            } else {
                fn_106460be(0x359, g_1065f30c);
            }
            goto L106232bc;
        }
        goto L106232af;
    }
L106232af:
    if (g_10657e34 != 0) {
        fn_10621ddf();
        goto L106232bc;
    }
L106232bc:
    if (g_10654ddc != 0) {
        ((int (__stdcall *)(int))g_1065e3cc->f0->f14)(0);
    }
    g_10654f24 = 1;
    g_1065e3cc = fn_10610591();
    g_1065ede0 = v2 = g_1065ede0 | 0x80;
    return v2;
}
