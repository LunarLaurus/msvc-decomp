// 0x104998b5 MATCH flags=/O2 size=43
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S2 *f4; int fn_104998b5(int); };
struct S2 { int unk0[14]; int f38; int fn_104014c5(void); int fn_10403bf7(int); };
int fn_10499760(int);

int S1::fn_104998b5(int p1)
{
    int v1;

    this->f4->fn_10403bf7(p1);
    this->f4->fn_104014c5();
    v1 = this->f4->f38;
    return fn_10499760(v1);
}
