// 0x1062142b OPEN flags=/O2 size=44
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; unsigned char f1c_0 : 3; unsigned char f1c_3 : 5; char f1d_0 : 1; unsigned char f1d_1 : 7; };
extern S1 *g_10654dd4;
extern int g_1065ef74;
extern int g_1065ef7c;
extern int g_1065ef80;

int fn_1062142b(void)
{
    if (!g_1065ef74) {
        goto L106391c4;
    }
L1062143d:
    if (g_10654dd4 != 0) {
        if (g_1065ef80 == 0) {
            return 1;
L106391c4:
            if (g_1065ef7c != 0) {
                goto L1062143d;
            }
        }
        return g_10654dd4 && (g_10654dd4->f1d_0 && (g_10654dd4->f1c_0 != 3));
    }
    return 1;
}
