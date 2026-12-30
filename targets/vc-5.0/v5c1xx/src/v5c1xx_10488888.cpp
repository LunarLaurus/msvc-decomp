// 0x10488888 MATCH flags=/O2 size=83
struct S1;
struct S2;
struct S1 { short unk0; char unk2; char f3; };
struct S2 { int f0; int unk4[17]; int fn_1040a183(S1 *); int fn_1040a1bc(int); int fn_10407f68(void); };
int fn_10436d2a(void);
S1 *fn_1040968d(int);
int fn_1041d78f(int, S1 *, S2 *);

int fn_10488888(int a)
{
    S1 *v0;
    S2 loc0;

    v0 = fn_1040968d(fn_10436d2a());
    v0->f3 |= 1;
    (&loc0)->fn_1040a183(v0);
    (&loc0)->fn_1040a1bc(a);
    (&loc0)->fn_10407f68();
    return fn_1041d78f(a, v0, &loc0);
}
