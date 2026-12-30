// 0x10482c20 MATCH flags=/O2 size=47
struct S1;
struct S1 { short unk0; short f2; };
int fn_1042e77a(int, short);
int fn_10449084(S1 *, int, int, int);

int fn_10482c20(S1 *a)
{
    return fn_10449084(a, 0x82, fn_1042e77a(0x82, a->f2) & 0x18, (int)((char *)a + 8));
}
