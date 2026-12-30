// 0x1047d128 MATCH flags=/O2 size=78
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; };
struct S2 { int unk0; short unk4; short f6; };
extern int g_104d15c0;
int fn_1040f733(S2 *);
int fn_1047d176(S2 *, int);

int fn_1047d128(S2 *p1)
{
    return p1->f6 ? (((S1 *)((int *)g_104d15c0)[p1->f6 + 1])->f0_0 != 0x19) || (fn_1040f733(p1) != 0) ? 0 : fn_1047d176(p1, ((int *)g_104d15c0)[p1->f6 + 1]) : 0;
}
