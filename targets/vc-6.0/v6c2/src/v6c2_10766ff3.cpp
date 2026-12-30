// 0x10766ff3 MATCH flags=/O2 /Gr /Ow size=44
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; };
extern int g_107ac784;
S2 *fn_1071404c(S1 *, int);
int fn_10702967(S1 *, S2 *);
S2 *fn_10701b9d(S2 *);

S2 *fn_10766ff3(S1 *a)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;
    S2 *v3;
    S2 *v4;

    v0 = fn_1071404c(a, (int)&g_107ac784);
    v1 = a->f18;
    if (v0 == v1) {
        v2 = v1->f0;
        fn_10702967(a, v1);
        v3 = fn_10701b9d(a->f18);
        a->f18 = v2;
        v4 = v3;
    } else {
        v4 = v0;
    }
    return v4;
}
