// 0x00432edc OPEN flags=/O2 /Gr /Ow size=39
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; unsigned char f8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; S1 *fc; };
struct S2 { int unk0; int unk4; int unk8; S1 *fc; };

S1 *fn_00432edc(S2 *p1)
{
    S1 *v1 = p1->fc;

    if (v1) {
        while (!v1->f9_0 && (v1->f8 != 0x19) ? 1 : 0) {
            if (v1->f8 != 0x18) {
                if ((v1 = v1->fc) != 0) {
                    continue;
                }
            }
            return 0;
        }
        return v1;
    }
    return 0;
}
