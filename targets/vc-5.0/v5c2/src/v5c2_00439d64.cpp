// 0x00439d64 MATCH flags=/O2 /Gr /Ow size=64
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S4 *f18; S2 *f1c; };
struct S2 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int f14; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; S5 *f14; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; S6 *f14; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
int fn_00439da4(S1 *);
int fn_004022b4(S1 *, S4 *, S2 *);
int fn_00402763(S6 *, int, S2 *);

int fn_00439d64(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S5 *v3;
    S6 *v4;
    int v5;
    int v6;

    v0 = a->f1c;
    if (v0->f8 == 1) {
        v1 = v0->f14;
        if (v1->f4 == 3) {
            if (v1->f14) {
                return fn_00439da4(a);
            }
            v2 = a->f18;
            v3 = v2->f14;
            v4 = v3->f14;
            fn_004022b4(a, v2, v0);
            v5 = v4->f1c;
            v6 = fn_00402763(v4, v5, v0);
            return v6;
        } else {
            v2 = a->f18;
            v3 = v2->f14;
            v4 = v3->f14;
            fn_004022b4(a, v2, v0);
            v5 = v4->f1c;
            v6 = fn_00402763(v4, v5, v0);
            return v6;
        }
    } else {
        v2 = a->f18;
        v3 = v2->f14;
        v4 = v3->f14;
        fn_004022b4(a, v2, v0);
        v5 = v4->f1c;
        v6 = fn_00402763(v4, v5, v0);
        return v6;
    }
}
