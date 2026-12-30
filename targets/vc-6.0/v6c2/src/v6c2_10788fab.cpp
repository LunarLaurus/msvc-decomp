// 0x10788fab MATCH flags=/O2 /Gr /Ow size=54
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
int fn_1070ba3f(S1 *, int);
int fn_10702130(S2 *, int, int);
int fn_1070130c(S2 *);
int fn_107023ea(S1 *, S2 *);
int fn_107020fe(S1 *);

int fn_10788fab(S1 *a, S2 *b)
{
    int v0;

    v0 = a->f18;
    fn_1070ba3f(a, v0);
    fn_10702130(b, b->f18, v0);
    fn_1070130c(b);
    fn_107023ea(a, b);
    return fn_107020fe(a);
}
