// 0x106312d8 OPEN flags=/O2 size=204
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { unsigned char f0; char unk1; short unk2; int unk4; int f8; int unkc; int unk10; int unk14; unsigned int f18; };
extern int g_1065da18;
extern int g_106688ac;
int fn_1064244b(int, int);
int fn_1064244b(int, int, int);
int fn_1064244b(int, int, int, int);
int fn_1064258b(int);

void fn_106312d8(S1 *p1, unsigned int p2)
{
    if (!(g_1065da18 & 0x200)) {
        if (!p1 || (p1->f0 == 5)) {
            fn_1064258b(4);
            goto L1063131b;
        }
        if (p1->f0 != 6) {
            if (p1->f0 == 0x1f) {
                fn_1064244b(0x90, p2, 0x4c, 0x1f);
            } else if (p1->f0 != 0x1e) {
                fn_1064244b(0x8f, p2, p1->f0);
            } else {
                fn_1064244b(0x90, p2, 0x53, p1->f18);
            }
        } else if (p1->f8) {
            fn_1064244b(0x92, p2, p1->f8);
        } else {
            fn_1064244b(0x91, p2);
        }
L1063131b:
        if (p2 == 0x7e) {
            if (g_106688ac != 0) {
                return;
            }
            g_106688ac = 1;
            return;
        }
        g_106688ac = 0;
    }
}
