// 0x00455708 OPEN flags=/O2 /Gr /Ow size=33
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S1 *f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S1 *f18; };

S1 *fn_00455708(S2 *p1, char p2)
{
    int v2;
    S1 *v1;

    v1 = p1->f18;
    if ((unsigned int)p2 > 1) {
        v2 = (p2 & 0xff) - 1;
        while (1) {
            v1 = v1->f0;
            if (!--v2) {
                return v1;
            }
        }
    }
    return v1;
}
