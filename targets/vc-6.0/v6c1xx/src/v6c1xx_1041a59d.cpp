// 0x1041a59d MATCH flags=/O2 size=50
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; S2 *f4; void fn_1041a59d(void); };
struct S2 { int unk0; S2 *f4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; int unk18; char f1c; };

void S1::fn_1041a59d(void)
{
    char v3;
    char v2;
    S2 *v1;

    v1 = this->f4;
    for (v2 = 1; v1 != this->f0; v1 = v1->f4) {
        if (-3 == (v3 = v1->f8)) {
            return;
        }
        if ((unsigned int)v3 >= 251) {
            v1->f1c = v2;
            v2 = 0;
            v1->f8 = -1;
        }
    }
}
