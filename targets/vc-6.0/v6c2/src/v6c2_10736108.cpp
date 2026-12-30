// 0x10736108 OPEN flags=/O2 /Gr /Ow size=26
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; char unk8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; S1 *fc; };
struct S2 { int unk0; int unk4; int unk8; S1 *fc; };

S1 *fn_10736108(S2 *p1)
{
    S1 *v1;

    if (p1->fc) {
        v1 = p1->fc;
        while (1) {
            if (v1->f9_0) {
                return v1;
            }
            v1 = v1->fc;
            if (v1 == 0) {
                break;
            }
        }
    }
    return 0;
}
