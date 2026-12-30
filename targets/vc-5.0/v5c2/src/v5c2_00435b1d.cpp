// 0x00435b1d OPEN flags=/O2 /Gr /Ow size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_00491070;
extern int g_00491078;
extern int g_004912e0;
extern int g_00491990;
extern int g_004919dc;
extern int g_00499750;
int fn_0042cccd(int, int);

void fn_00435b1d(S1 *p1, int p2)
{
    int v0;
    int v1;

    v1 = p1->f14;
    v0 = g_00491990 - g_004919dc;
    if (g_004912e0 != 0) {
        if (p2 != 6) {
            ((int (*)(int, int))g_00491078)(v0, v1);
        } else {
            ((int (*)(int, int))g_00499750)(v0, v1);
            ((int (*)(int, int))g_00491070)(v0 + 2, v1);
        }
    }
    if (p2 != 6) {
        fn_0042cccd(0, p2);
        return;
    }
    fn_0042cccd(0, 2);
    fn_0042cccd(0, 4);
}
