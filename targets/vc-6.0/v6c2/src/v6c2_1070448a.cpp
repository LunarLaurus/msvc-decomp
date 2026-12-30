// 0x1070448a MATCH flags=/O2 /Gr /Ow size=35
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; };
struct S2 { int unk0; int unk4; int unk8; int fc; };
int fn_10703dca(int, int, int);

void fn_1070448a(S1 *a, int b)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;

    v0 = a->f1c;
    if (v0) {
        v1 = v0;
        do {
            fn_10703dca(v1->fc, b, 0);
            v2 = a->f1c;
            v1 = v2;
        } while (v1);
    }
}
