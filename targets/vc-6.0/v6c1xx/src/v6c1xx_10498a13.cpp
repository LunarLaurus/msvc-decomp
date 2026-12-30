// 0x10498a13 MATCH flags=/O2 size=59
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; S2 *f8; int fc; int fn_10498a13(void); };
struct S2 { int unk0; int unk4; int f8; char fn_1043a970(int, int); };
int fn_104891cd(int);
int fn_104891cd(int, S2 *, int);

int S1::fn_10498a13(void)
{
    return this->f8->fn_1043a970(this->fc, 2) ? fn_104891cd(0x179f, this->f8, this->f8->f8) : fn_104891cd(0x1797);
}
