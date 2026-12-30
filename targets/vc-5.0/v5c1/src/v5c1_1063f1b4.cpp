// 0x1063f1b4 OPEN flags=/O2 size=205
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { unsigned char f0; char unk1; short unk2; int unk4; int f8; int unkc; int unk10; int f14; };
extern int g_1065416c;
extern int g_1065ede0;
unsigned char fn_106460be(int, int);
int fn_106460be(int, int, int);
short fn_106460be(int, int, int, int);
int fn_10646223(int);

void fn_1063f1b4(S1 *p1, int p2)
{
    if (g_1065ede0 & 0x200) {
        return;
    }
    if (!p1 || (p1->f0 == 5)) {
        fn_10646223(4);
        goto L1063f1f7;
    }
    if (p1->f0 != 6) {
        if (p1->f0 == 0x1f) {
            fn_106460be(0x90, p2, 0x4c, 0x1f);
        } else if (p1->f0 != 0x1e) {
            fn_106460be(0x8f, p2, p1->f0);
        } else {
            fn_106460be(0x90, p2, 0x53, p1->f14);
        }
        goto L1063f1f7;
    }
    if (!p1->f8) {
        fn_106460be(0x91, p2);
        goto L1063f1f7;
    }
    fn_106460be(0x92, p2, p1->f8);
L1063f1f7:
    if (p2 == 0x7e) {
        if (g_1065416c == 0) {
            g_1065416c = 1;
        }
        return;
    }
    g_1065416c = 0;
}
