// 0x1075bd68 MATCH flags=/O2 /Gr /Ow size=43
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S1 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { int unk0[9]; S1 *f24; };
int fn_10701b9d(S1 *);

int fn_1075bd68(S1 *p1)
{
    S1 *v2 = p1->f18->f24;

    if (v2 == p1) {
        p1->f18->f24 = p1->f0;
        return fn_10701b9d(p1);
    }
    while (v2->f0 != p1) {
        v2 = v2->f0;
    }
    v2->f0 = p1->f0;
    return fn_10701b9d(p1);
}
