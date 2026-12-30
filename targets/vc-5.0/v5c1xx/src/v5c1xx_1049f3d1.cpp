// 0x1049f3d1 MATCH flags=/O2 size=130
typedef struct S1 S1;
struct S1 { int unk0; int f4; int f8; int unkc; unsigned int f10; int unk14; int unk18; unsigned int f1c; int f20; int unk24; int f28; int unk2c; int unk30; int unk34; int unk38; int f3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int f54; int fn_1049f3d1(void); };
int fn_1049dd3b(int, int);
void fn_1049f39e(void);
void fn_1049f3d0(void);
void fn_1049f388(void);
void fn_1049f3cf(void);
void fn_1049f3b4(void);

int S1::fn_1049f3d1(void)
{
    unsigned int v0;
    int v8;
    int v2;

    this->f1c = 0x60;
    if (this->f4 >= 4) {
        if (this->f4 <= 9) {
            this->f20 = (int)fn_1049f39e;
            this->f54 = v2 = this->f54 | 1;
            this->f28 = (int)fn_1049f3d0;
            return v2;
        }
    }
    this->f3c = v0 = fn_1049dd3b(this->f10, this->f8);
    this->f54 = v8 = (((v0 < 1024) ^ this->f54) & 1) ^ this->f54;
    if ((char)((v8 << 0x1f) >> 0x1f)) {
        this->f20 = (int)fn_1049f388;
        this->f28 = (int)fn_1049f3cf;
    } else {
        this->f28 = (int)fn_1049f3b4;
        this->f1c = 0x70;
    }
    return (v8 << 0x1f) >> 0x1f;
}
