// 0x10740e7b OPEN flags=/O2 /Gr /Ow size=67
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { S1 *f0; int unk4[9]; unsigned int f28; };
extern int g_1079a1dc[];
extern int g_1079a1cc;

S1 *fn_10740e7b(int p1)
{
    S1 *v7;

    if (p1) {
        for (v7 = (S1 *)g_1079a1dc[p1 & 0x3ff]; v7 != 0; v7 = v7->f0) {
            if (v7->f28 == p1) {
                return v7;
            }
        }
        if (!g_1079a1cc || !(v7 = (S1 *)((int *)g_1079a1cc)[(p1 & 0x3ff) + 1])) {
            return 0;
        }
        do {
            if (v7->f28 != p1) {
                goto L00469c54;
            }
            return v7;
L00469c54:
            v7 = v7->f0;
        } while (v7 != 0);
    }
    return 0;
}
