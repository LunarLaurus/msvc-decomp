// 0x1048eacd MATCH flags=/O2 size=44
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; };
struct S2 { short unk0; short f2; };
int fn_1041d81d(int, short);
int fn_1042d6b2(S1 *, int, int, int);

int fn_1048eacd(S1 *a)
{
    S2 *v0;

    v0 = a->f4;
    return fn_1042d6b2(a, 1, fn_1041d81d(1, v0->f2) & 3, (int)((char *)v0 + 8));
}
