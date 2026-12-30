// 0x10727136 OPEN flags=/O2 /Gr /Ow size=77
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int f4; short unk8; short fa; int unkc; int unk10; int unk14; int f18; };
extern int g_107a049c;

int fn_10727136(S1 *p1, int p2)
{
    unsigned int v1;

    if ((p1->fa & 0xf000) != 0x4000) {
        if ((unsigned int)p1->f4 > 0) {
            if ((v1 = p1->f4) < 324) {
                if (*(char *)((int)&g_107a049c + v1 * 4) & 1) {
                    return 0;
                }
            }
            if ((v1 <= 0) || (v1 >= 324)) {
                return 1;
            }
            if (*(char *)((int)&g_107a049c + v1 * 4) & 0x40) {
                return p2 != p1->f18;
            }
        }
        return 1;
    }
    return 0;
}
