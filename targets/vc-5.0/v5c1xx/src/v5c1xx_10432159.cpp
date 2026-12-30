// 0x10432159 OPEN flags=/O2 size=179
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; S3 *f8; int unkc; int unk10; int unk14; int unk18; int f1c; void fn_10432159(void); };
struct S2 { int fn_10407bff(int); int fn_10407c99(void); };
struct S3 { int unk0; int unk4; int f8; };
extern S2 *g_104cc528;
extern unsigned int g_104ccf74;
extern int g_104ccf78;
extern int g_104ccf7c;
extern int g_104cd88c;
extern int g_104cd890;
int fn_1041a2d8(int, int);

void S1::fn_10432159(void)
{
    int v2;

    g_104cc528->fn_10407bff(this->f1c);
    g_104cc528->fn_10407c99();
    if (!this->f1c) {
        this->f8->f8 = fn_1041a2d8(this->f8->f8, 0);
    }
    g_104ccf7c = v2 = g_104ccf7c & -0x11;
    if (g_104ccf78 & 0x32000000) {
        goto L1046d7b5;
    }
    if (g_104ccf78 & 0x40000000) {
        if (v2 & 8) {
            goto L104321b6;
        }
        if (!(g_104ccf74 & 0x200)) {
            goto L1046d7b5;
        }
    }
L104321b6:
    if (v2 & 0x10) {
        goto L1046d7b5;
    }
    if (!(g_104ccf78 & 0x4000000)) {
L104321ca:
        g_104cd890 = 5;
        g_104cd88c = 5;
        if (v2 & 1) {
            g_104cd890 = 4;
            g_104cd88c = 4;
            return;
        }
    } else {
        if (g_104ccf74 & 0x8000) {
            goto L104321ca;
        }
L1046d7b5:
        g_104cd890 = 0;
        g_104cd88c = 0;
    }
}
