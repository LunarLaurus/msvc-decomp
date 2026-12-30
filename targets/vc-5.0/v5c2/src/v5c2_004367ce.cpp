// 0x004367ce MATCH flags=/O2 /Gr /Ow size=34
typedef struct S1 S1;
struct S1 { int unk0; int unk4; unsigned char f8; char unk9; short unka; S1 *fc; };

S1 *fn_004367ce(S1 *p1)
{
    S1 *v0;

    if (p1 && p1->fc) {
        v0 = p1->fc;
        while (1) {
            if ((v0->f8 == 0x10) || (v0->f8 == 0x19)) {
                return v0;
            }
            if ((v0 = v0->fc) == 0) {
                break;
            }
        }
    }
    return p1;
}
