// 0x104b086a MATCH flags=/O2 size=26
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[9]; S2 *f24; };
struct S2 { int unk0[14]; short unk38; unsigned char f3a; };
S1 *fn_1044abea(int);

int fn_104b086a(int p1)
{
    return (fn_1044abea(p1)->f24->f3a >> 6) & 1;
}
