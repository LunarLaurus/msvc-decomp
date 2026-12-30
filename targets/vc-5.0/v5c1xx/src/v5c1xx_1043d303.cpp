// 0x1043d303 MATCH flags=/O2 size=60
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; S2 *fc; int f10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int f2c; int fn_1043d303(void); };
struct S2 { int fn_10435b3c(int, int); };
void fn_10413c07(void);

int S1::fn_1043d303(void)
{
    int v1;

    if (v1 = this->fc->fn_10435b3c(this->f10, 0)) {
        this->f1c = 0;
        this->f20 = (int)fn_10413c07;
        this->f2c = 0x17d4;
    } else {
        this->f1c = 0x70;
        this->f2c = 0x1777;
    }
    return v1;
}
