// 0x00440fc9 MATCH flags=/O2 /Gr /Ow size=21
struct T { int a; int b; short c; unsigned short type; };
unsigned __int64 fn_00440fde(T *);
int fn_00401471(unsigned short, unsigned __int64);

int fn_00440fc9(T *t)
{
    return fn_00401471(t->type, fn_00440fde(t));
}
