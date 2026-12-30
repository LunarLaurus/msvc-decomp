// 0x1043fc8c MATCH flags=/O2 size=111
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; int unk8; S3 *fc; S3 *f10; int unk14; int unk18; int f1c; int f20; int unk24; int f28; int f2c; int fn_1043fc8c(void); };
struct S2 { int fn_1043fcfb(S2 *); };
struct S3 { S2 *fn_10407b7b(void); };
void fn_10413c07(void);
void fn_10416258(void);
void fn_1049fb01(void);

int S1::fn_1043fc8c(void)
{
    int v1;

    if (v1 = this->fc->fn_10407b7b()->fn_1043fcfb(this->f10->fn_10407b7b())) {
        this->f1c = 0;
        this->f20 = (int)fn_10413c07;
        this->f2c = 0x17d4;
        return v1;
    }
    if ((this->f4 == 7) || ((this->f4 == 4) || (this->f4 == 5))) {
        this->f1c = 0x50;
        this->f20 = (int)fn_10416258;
        this->f28 = (int)fn_1049fb01;
    } else {
        this->f1c = 0x70;
        this->f2c = 0x1787;
    }
    return this->f4;
}
