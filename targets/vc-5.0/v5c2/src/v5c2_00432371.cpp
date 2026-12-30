// 0x00432371 MATCH flags=/O2 /Gr /Ow size=20
struct S1;
struct S2;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { int unk0; S2 *f4; int f8; };

void fn_00432371(int a, S1 *b)
{
    S2 *v1;

    v1 = b->f8;
    if (!v1) {
        return;
    }
    while (1) {
        if (v1->f8 == a) {
            return;
        }
        v1 = v1->f4;
        if (!v1) {
            break;
        }
    }
    ;
}
