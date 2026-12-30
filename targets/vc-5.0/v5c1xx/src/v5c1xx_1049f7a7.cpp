// 0x1049f7a7 MATCH flags=/O2 size=72
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; S2 *fc; int unk10; unsigned int f14; int unk18[15]; unsigned int f54_0 : 9; unsigned int f54_9 : 1; unsigned int f54_10 : 22; int fn_10414a32(void); int fn_104472a2(void); int fn_1049f7a7(void); };
struct S2 { int unk0; S3 *f4; S2 *fn_10407b7b(void); };
struct S3 { unsigned short f0; };

int S1::fn_1049f7a7(void)
{
    if (this->fc->f4 && !(((this->fc->f4->f0 & 0x77) != 3) || !(this->fc->f4->f0 & 8))) {
        this->fc = this->fc->fn_10407b7b();
        this->f54_9 = 1;
        this->f14 = 0xb;
        return this->fn_10414a32();
    }
    return this->fn_104472a2();
}
