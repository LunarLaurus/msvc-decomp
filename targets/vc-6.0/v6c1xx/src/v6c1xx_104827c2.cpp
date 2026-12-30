// 0x104827c2 MATCH flags=/O2 size=54
typedef struct S1 S1;
struct S1 { unsigned short f0; unsigned char fn_104827c2(void); };

unsigned char S1::fn_104827c2(void)
{
    int v1;

    if ((this->f0 >> 8) & 3) {
        return 1;
    }
    if ((bool)((this->f0 >> 7) & 1) || ((this->f0 & 0xfff) != 0x801)) {
        return v1 = (this->f0 & 0xfff) == 0x802;
    }
    return 1;
}
