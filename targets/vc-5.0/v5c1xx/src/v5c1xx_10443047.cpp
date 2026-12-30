// 0x10443047 OPEN flags=/O2 size=46
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; unsigned char f1c_0 : 3; unsigned char f1c_3 : 5; };
extern int g_104ccf74;
int fn_10448196(S1 *);

void fn_10443047(S1 *a)
{

    if ((g_104ccf74 & 0x20000)) {
        if (a->f1c_0 == 3) {
            if (!((g_104ccf74) & 0x20)) {
                fn_10448196(a);
            }
        }
    }
}
