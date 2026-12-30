// 0x1040e680 MATCH flags=/O2 size=44
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S2 *f4; S2 *fn_1040e680(char); };
struct S2 { int unk0; S2 *f4; char f8; };

S2 *S1::fn_1040e680(char p1)
{
    S2 *v0;

    if ((v0 = this->f4)->f8) {
        do {
            v0 = v0->f4;
        } while (v0->f8 != 0);
        if (v0->f8 == 0) {
L1040e698:
            if ((v0->f4 != 0) || !p1) {
                return v0;
            }
            v0 = 0;
        }
        return v0;
    }
    goto L1040e698;
}
