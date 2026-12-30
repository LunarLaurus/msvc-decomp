// 0x1078ef7b MATCH flags=/O2 /Gr /Ow size=53
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; S2 *f20; };
struct S2 { int unk0; int unk4; char unk8; char f9; short unka; S2 *fc; };
struct S3 { int unk0; int unk4; int unk8; int unkc; char unk10; char f11; };
S3 *fn_107119dc(int, S2 *);

void fn_1078ef7b(S1 *a, int b)
{
    S2 *v0;
    S2 *v2;
    S3 *v3;

    v0 = a->f1c;
    v2 = a->f20;
    if (v2 != v0) {
L1078ef8a:
        if (!(1 & v2->f9)) {
            goto L1078ef9d;
        }
        v3 = fn_107119dc(b, v2);
        if (!(v3)) {
L1078ef9d:
            v2 = v2->fc;
            if (v2 != v0) {
                goto L1078ef8a;
            }
            return;
        }
        v3->f11 |= 0x10;
    }
    ;
}
