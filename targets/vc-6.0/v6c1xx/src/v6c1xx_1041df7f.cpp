// 0x1041df7f MATCH flags=/O2 size=60
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; S2 *f8; int fc; int unk10; int unk14; unsigned int f18; int f1c; int unk20; int unk24; int f28; int fn_1041df7f(void); };
struct S2 { int fn_1043a970(int, int); };
void fn_10413727(void);

int S1::fn_1041df7f(void)
{
    int v0;

    v0 = this->f8->fn_1043a970(this->fc, 0);
    if ((char)v0) {
        this->f18 = 0;
        this->f1c = (int)fn_10413727;
        this->f28 = 0x17d4;
    } else {
        this->f18 = 0x70;
        this->f28 = 0x1777;
    }
    return v0;
}
