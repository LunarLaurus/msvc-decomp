// 0x1049fbcf MATCH flags=/O2 size=64
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[13]; S2 *f34; S2 *f38; int f3c; int fn_1049fbcf(void); };
struct S2 { int fn_1049fc5d(void); };
int fn_10491cb4(int);
int fn_10491cb4(int, int);

int S1::fn_1049fbcf(void)
{
    this->f34->fn_1049fc5d();
    fn_10491cb4(0x1838);
    fn_10491cb4(0x17ea, this->f3c);
    fn_10491cb4(0x1838);
    return this->f38->fn_1049fc5d();
}
