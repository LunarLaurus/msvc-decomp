// 0x10739ea4 MATCH flags=/O2 /Gr /Ow size=34
typedef struct S1 S1;
struct S1 { int unk0; int unk4; char f8; char unk9; short unka; S1 *fc; };

S1 *fn_10739ea4(S1 *p1)
{
    S1 *v0;

    if (p1) {
        v0 = p1->fc;
        if (!v0) {
            return p1;
        }
        while (1) {
            if (v0->f8 == 0x11) {
                p1 = v0;
                return p1;
            }
            if (v0->f8 == 0x1a) {
                p1 = v0;
                return p1;
            }
            v0 = v0->fc;
            if (v0 == 0) {
                break;
            }
        }
    }
    return p1;
}
