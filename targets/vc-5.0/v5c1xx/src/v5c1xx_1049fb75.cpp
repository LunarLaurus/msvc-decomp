// 0x1049fb75 MATCH flags=/O2 size=47
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[13]; S2 *f34; int unk38; int f3c; int f40; int fn_1049fb75(void); };
struct S2 { int fn_1049fc5d(void); };
int fn_10491cb4(int);
int fn_10491cb4(int, int, int);

int S1::fn_1049fb75(void)
{
    fn_10491cb4(0x17e6, this->f40, this->f3c);
    fn_10491cb4(0x1838);
    return this->f34->fn_1049fc5d();
}
