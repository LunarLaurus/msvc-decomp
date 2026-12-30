// 0x00443db7 OPEN flags=/O2 /Gr /Ow size=69
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int f14; S2 *f18; };
struct S2 { int unk0; unsigned char f4; char unk5; short unk6; unsigned int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; };
extern unsigned int g_00490b88;
int fn_004325c4(int, int);
int fn_00487c81(S1 *, S1 *);

int fn_00443db7(S1 *p1, S1 *p2)
{
    if (p1 == p2) {
        return 1;
    }
    switch (p1->f8) {
    default:
        goto L00443dd4;
    case 6:
        return p2->f8 != 6 ? 0 : (p1->f18 != p2->f18) || ((int)p1->f18 < g_00490b88) ? 0 : fn_00487c81(p1, p2);
    case 2:
        goto L00443de4;
    case 1:
        if (p1->f18->f4 != 2) {
            return !((p2->f8 != 1) || ((p1->f18->f8 != p2->f18->f8) || (p1->f18->f24 > p2->f18->f24)) || ((p1->f18->f24 + p1->f18->f20) < (p2->f18->f20 + p2->f18->f24)));
        }
        goto L00443de4;
    }
L00443dd4:
    return 0;
L00443de4:
    if (p2->f8 != 2) {
        if ((p2->f8 != 1) || (p2->f18->f4 != 2)) {
            goto L00443dd4;
        }
    }
    return fn_004325c4(p1->f14, p2->f14);
}
