// 0x1064c339 OPEN flags=/O2 size=50
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int f8; int fc; };
extern int g_1065e42c;

void fn_1064c339(S1 *p1, int p2)
{
    S1 *v2;

    if (!p1) {
        return;
    }
L1064c34c:
    if (!((p1->f8 != g_1065e42c) && (p2 == p1->f8))) {
        if (p1->fc) {
            v2 = (S1 *)(p1->fc - 8);
L1064c361:
            if (v2 != 0) {
                p1 = v2;
                goto L1064c34c;
            }
            return;
        }
        v2 = 0;
        goto L1064c361;
    }
}
