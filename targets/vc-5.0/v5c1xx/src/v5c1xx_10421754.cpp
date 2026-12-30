// 0x10421754 MATCH flags=/O2 size=51
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; S2 *f4; void fn_10421754(void); };
struct S2 { int unk0; S2 *f4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; int unk18; int f1c; };

void S1::fn_10421754(void)
{
    S2 *v1;
    int v2;

    v1 = this->f4;
    for (v2 = 1; v1 != this->f0; v1 = v1->f4) {
        if (v1->f8 == 0xfd) {
            return;
        }
        if (v1->f8 >= 251) {
            v1->f1c = v2;
            v2 = 0;
            v1->f8 = -1;
        }
    }
}
