// 0x1049860b MATCH flags=/O2 size=40
typedef struct S1 S1;
struct S1 { int unk0; int f4; int f8; int fc; int fn_1049860b(void); };
int fn_104891cd(int, int);
int fn_104891cd(int, int, int);

int S1::fn_1049860b(void)
{
    fn_104891cd(0x183a, this->fc);
    return fn_104891cd(0x183b, this->f4, this->f8);
}
