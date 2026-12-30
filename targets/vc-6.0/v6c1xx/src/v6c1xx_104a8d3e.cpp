// 0x104a8d3e MATCH flags=/O2 size=44
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[9]; int f24; int f28; int fn_104a851d(int, int, int); void fn_104a8d3e(int, S2 *); };
struct S2 { int unk0; int f4; };
int fn_104a7e1d(int);

void S1::fn_104a8d3e(int p1, S2 *p2)
{
    int v1;
    int v0;

    v1 = p2->f4;
    v0 = fn_104a7e1d(v1);
    this->f24 = p1;
    this->f28 = v0;
    this->fn_104a851d(p1, v0, 1);
}
