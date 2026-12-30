// 0x1044b1ef OPEN flags=/O2 size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S2 { int unk0; S1 *f4; };
struct S3 { unsigned short f0; };
extern int g_104d1bc4;
extern int g_104d1bc8;
extern unsigned char g_104d1bcc;
extern int g_104d2104;
extern unsigned char g_104de28d;
extern int g_104e0d70;
S2 *fn_1042b3a6(int, int);
int fn_1042d507(int);
int fn_1044b239(S3 *);

void fn_1044b1ef(S1 *p1)
{
    int v2;

    if (g_104de28d != 0) {
        if ((g_104d2104 >= 0) || (g_104d1bc8 & 0x10000000)) {
            goto L1044b1fd;
        }
        if (g_104d1bc8 & 0x40000000) {
            if (g_104d1bcc & 8) {
                goto L10477a99;
            }
            if (!(g_104d1bc4 & 0x200)) {
                goto L1044b1fd;
            }
        }
        goto L10477a99;
    }
L1044b1fd:
    for (v2 = 0; ; v2 = 4) {
        fn_1042b3a6(g_104de28d * 4 + (int)&g_104e0d70, v2)->f4 = p1;
        if ((bool)((p1->f14->f0 >> 9) & 1)) {
            fn_1042d507(fn_1044b239(p1->f14));
        }
        return;
L10477a99:
        if (g_104d1bcc & 0x50) {
            goto L1044b1fd;
        }
    }
}
