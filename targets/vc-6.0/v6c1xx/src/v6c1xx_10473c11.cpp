// 0x10473c11 MATCH flags=/O2 size=43
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S2 *f4; int fn_10473c11(int); };
struct S2 { int unk0[14]; int f38; int fn_104014c5(void); int fn_10403bf7(int); };
int fn_104739fe(int);

int S1::fn_10473c11(int p1)
{
    int v0;

    this->f4->fn_10403bf7(p1);
    this->f4->fn_104014c5();
    return fn_104739fe(v0 = this->f4->f38);
}
