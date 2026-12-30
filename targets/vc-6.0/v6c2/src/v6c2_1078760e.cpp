// 0x1078760e MATCH flags=/O2 /Gr /Ow size=78
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_1070130c(int);
int fn_10702120(S1 *, int);
S1 *fn_1078760e(int);

S1 *fn_1078760e(S1 *a)
{
    S2 *v2;
    int v4;

    v2 = a->f18;
    if (v2) {
        while (1) {
            if ((((1 << v2->f8)) & 6)) {
                v4 = v2->f14->f14;
                if (v2->f14->f14) {
                    fn_1070130c(v4);
                    fn_10702120(a, v4);
                    a = fn_1078760e(v4);
                }
            }
            v2 = v2->f0;
            if (!(v2)) break;
        }
    }
    return a;
}
