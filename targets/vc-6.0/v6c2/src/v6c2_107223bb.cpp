// 0x107223bb MATCH flags=/O2 /Gr /Ow size=21
struct T { int a; int b; short c; unsigned short type; };
unsigned __int64 fn_107223d0(T *);
int fn_10701bcd(unsigned short, unsigned __int64);

int fn_107223bb(T *t)
{
    return fn_10701bcd(t->type, fn_107223d0(t));
}
