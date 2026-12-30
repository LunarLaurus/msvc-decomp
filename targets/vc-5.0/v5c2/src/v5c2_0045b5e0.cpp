// 0x0045b5e0 MATCH flags=/O2 /Gr /Ow size=44
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; };
extern int g_004947a8;
S2 *fn_0040d91a(S1 *, int);
int fn_00402585(S1 *, S2 *);
S2 *fn_00401139(S2 *);

S2 *fn_0045b5e0(S1 *a)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;
    S2 *v3;
    S2 *v4;

    v0 = fn_0040d91a(a, (int)&g_004947a8);
    v1 = a->f18;
    if (v0 == v1) {
        v2 = v1->f0;
        fn_00402585(a, v1);
        v3 = fn_00401139(a->f18);
        a->f18 = v2;
        v4 = v3;
    } else {
        v4 = v0;
    }
    return v4;
}
