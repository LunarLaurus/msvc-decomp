// 0x104989b1 MATCH flags=/O2 size=40
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[12]; S2 *f30; int unk34; int f38; int fn_104989b1(void); };
struct S2 { int fn_10498b7c(void); };
int fn_104891cd(int);
int fn_104891cd(int, int);

int S1::fn_104989b1(void)
{
    this->f30->fn_10498b7c();
    fn_104891cd(0x1838);
    return fn_104891cd(0x17e9, this->f38);
}
