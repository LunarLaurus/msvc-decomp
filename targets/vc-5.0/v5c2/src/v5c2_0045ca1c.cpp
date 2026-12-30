// 0x0045ca1c MATCH flags=/O2 /Gr /Ow size=36
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_0040220a(int);

void fn_0045ca1c(S1 *a)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;

    v0 = a->f18;
    if (v0) {
        v1 = v0;
        do {
            if (v1->f8 != 0xa) {
                fn_0040220a(v1->f14->f14);
            }
            v2 = v1->f0;
            v1 = v2;
        } while (v1);
    }
}
