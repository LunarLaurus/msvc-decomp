// 0x0045000d OPEN flags=/O2 /Gr /Ow size=77
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; unsigned int f4; short unk8; short fa; int unkc; int unk10; int unk14; unsigned int f18; };
extern int g_00494400;

int fn_0045000d(S1 *p1, int p2)
{
    int v1;

    if ((p1->fa & 0xf000) == 0x4000) {
        goto L00450056;
    }
    if (v1 = p1->f4 <= 0) {
        return 1;
    }
    if (!((p1->f4 < 283) && (*(char *)((int)&g_00494400 + p1->f4 * 2) & 1))) {
        if (p1->f4 > 0) {
            if (p1->f4 >= 283) {
                return 1;
            }
            if (*(char *)((int)&g_00494400 + p1->f4 * 2) & 0x40) {
                return p2 != p1->f18;
            }
        }
        return 1;
    }
L00450056:
    return 0;
}
