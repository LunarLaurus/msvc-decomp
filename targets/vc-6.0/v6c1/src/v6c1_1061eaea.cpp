// 0x1061eaea OPEN flags=/O2 size=69
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; unsigned char f4_0 : 4; unsigned char f4_4 : 1; unsigned char f4_5 : 3; char unk5; short unk6; S2 *f8; int fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
struct S2 { int unk0; int f4; };
extern S1 *g_1065dfb8;
extern S2 *g_10669270;
S2 *fn_1062322f(int, int);

S1 *fn_1061eaea(S2 *p1)
{
    S1 *v7;

    if (g_10669270 != 0) {
        return 0;
    }
    for (v7 = g_1065dfb8; v7 != 0; v7 = (S1 *)(v7->fc - 8)) {
        if (v7->f8 == p1) {
            return v7;
        }
        if (!v7->f24) {
            if (v7->f4_4) {
                goto L10634666;
            }
            goto L1061eb11;
        }
L1061eb11:
        if (!v7->fc) {
            return 0;
        }
    }
    return 0;
    do {
        return v7;
L10634666:
        ;
    } while (fn_1062322f(p1->f4, v7->f8->f4) == 0);
}
