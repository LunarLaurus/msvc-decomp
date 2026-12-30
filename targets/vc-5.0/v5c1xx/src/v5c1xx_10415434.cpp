// 0x10415434 OPEN flags=/O2 size=39
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; char f14; };
extern unsigned char g_104cdc70;

S1 *fn_10415434(char p1)
{
    unsigned char v1;
    S1 *v2;
    unsigned char v4;

    if ((v4 = g_104cdc70) == (v1 = p1)) {
        return (S1 *)&g_104cdc70;
    }
    v2 = (S1 *)&g_104cdc70;
    while (1) {
        if (v4) {
            v4 = v2->f14;
            v2 = (S1 *)((int)v2 + 0x14);
            if (v4 == v1) {
                break;
            }
        } else {
            return 0;
        }
    }
    return v2;
}
