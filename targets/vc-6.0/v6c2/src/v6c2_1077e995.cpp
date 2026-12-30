// 0x1077e995 MATCH flags=/O2 /Gr /Ow size=25
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { S2 *f0; int unk4; char f8; };

void fn_1077e995(S1 *p1, char p2)
{
    S2 *v1;

    if (p1->f0) {
        for (v1 = p1->f0; 1; ) {
            if ((v1->f8 == 0x19) || (v1->f8 == p2)) {
                return;
            }
            v1 = v1->f0;
            if (v1 == 0) {
                break;
            }
        }
    }
}
