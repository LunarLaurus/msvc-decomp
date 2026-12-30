// 0x10610037 OPEN flags=/O2 size=99
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; int unk4; int f8; int unkc[10]; short unk34; short f36; int fn_10610037(void); };
struct S2 { unsigned char f0; };
extern int g_10652864;
extern char g_1065da14;
extern char g_1065da18;
extern char g_106681e0[];
extern unsigned int g_106688ac;
int fn_1061009a(short, short);

int S1::fn_10610037(void)
{
    char v1;
    int v2;

    if (!(g_1065da18 & 8) && ((g_106681e0[g_106688ac] & 2) || (g_1065da14 & 4))) {
        goto L10610091;
    }
L10610060:
    v1 = this->f0->f0;
    this->f36 = fn_1061009a(this->f36, *(short *)((int)&g_10652864 + (v1 & 0xff) * 4));
    for (v2 = 0; ; v2 = 2) {
        return v2;
L10610091:
        if (this->f8 != 0) {
            goto L10610060;
        }
    }
}
