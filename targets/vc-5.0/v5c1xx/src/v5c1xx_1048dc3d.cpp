// 0x1048dc3d MATCH flags=/O2 size=75
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; };
struct S2 { int unk0; short unk4; short f6; };
extern int g_104cc5b4;
int fn_10402ce1(S2 *);
int fn_1048dc88(S2 *, int);

int fn_1048dc3d(S2 *p1)
{
    return p1->f6 ? ((S1 *)((int *)g_104cc5b4)[p1->f6 + 1])->f0 != 0x17 ? 0 : fn_10402ce1(p1) != 0 ? 0 : fn_1048dc88(p1, ((int *)g_104cc5b4)[1 + p1->f6]) : 0;
}
