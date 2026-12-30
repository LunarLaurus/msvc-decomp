// 0x104967cb MATCH flags=/O2 size=36
struct S1;
struct S1 { int unk0; int f4; };
int fn_104af123(int);
int fn_10419061(int, S1 *, int, int, int);

int fn_104967cb(int a, S1 *b, int c)
{
    int v44;
    int v62;
    v44 = fn_104af123(c);
    v62 = b->f4;
    return fn_10419061(a, b, v44, 1, v62);
}
