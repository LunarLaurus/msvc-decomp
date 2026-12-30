// 0x1070138e OPEN flags=/O2 /Gr /Ow size=39
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; char f8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; S1 *fc; };
struct S2 { int unk0; int unk4; int unk8; S1 *fc; };

S1 *fn_1070138e(S2 *p1)
{
    S1 *v3;

    for (v3 = p1->fc; v3 != 0; v3 = v3->fc) {
        if (v3->f9_0 || (v3->f8 == 0x1a)) {
            return v3;
        }
        if (v3->f8 == 0x19) {
            return 0;
        }
    }
    return 0;
}
