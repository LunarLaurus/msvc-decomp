// 0x104b084a MATCH flags=/O2 size=32
typedef struct S1 S1;
struct S1 { int unk0; int f4; };
S1 *fn_10427828(int);
char fn_104b086a(int);

S1 *fn_104b084a(int p1)
{
    S1 *v0;

    (v0 = fn_10427828((fn_104b086a(p1) != 0) - 1))->f4 = p1;
    return v0;
}
