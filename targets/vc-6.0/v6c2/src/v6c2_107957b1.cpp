// 0x107957b1 MATCH flags=/O2 /Gr /Ow size=82
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { int unk0; int unk4; S4 *f8; };
struct S2 { S3 *f0; };
struct S3 { S3 *f0; int unk4; char f8; };
struct S4 { S5 *f0; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S6 *f1c; };
struct S6 { S6 *f0; int f4; };
int fn_1070210d(S2 *, S3 *);
int fn_10702db0(int, char, S3 *, int, int, int, S6 *);
void fn_107023ea(void);

int fn_107957b1(S1 *a, S2 *b)
{
    S3 *v3;
    S6 *v9;

    for (v3 = b->f0; v3->f8 != 0x1a; v3 = v3->f0) {
    }
    fn_1070210d(b, v3);
    for (v9 = a->f8->f0->f1c; v9->f4 != 0x192; v9 = v9->f0) {
    }
    return fn_10702db0(0x18b, 0, v3, 0, 0, (int)fn_107023ea, v9);
}
