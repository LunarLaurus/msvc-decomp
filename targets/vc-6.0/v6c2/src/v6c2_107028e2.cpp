// 0x107028e2 MATCH flags=/O2 /Gr /Ow size=37
struct S1;
struct S2;
struct S3;
struct S1 { S3 *f0; };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0; S3 *f4; };
S3 *fn_1070192c(S1 *);

void fn_107028e2(S1 *a, S2 *b)
{
    S3 *v59;
    S3 *v49;
    S3 *v68;
    S3 *v2;

    v59 = fn_1070192c(a);
    v68 = v59;
    if (!b) {
        v49 = a->f0;
        v68->f4 = v49;
        a->f0 = v68;
        return;
    }
    v2 = b->f4;
    v68->f4 = v2;
    b->f4 = v68;
}
