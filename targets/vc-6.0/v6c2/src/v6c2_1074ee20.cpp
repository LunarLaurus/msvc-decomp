// 0x1074ee20 MATCH flags=/O2 /Gr /Ow size=59
struct S1;
struct S2;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; S2 *f14; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_1074ee20(int, int, int);
int fn_1070562b(int, int, int);
int fn_10703d10(int, int, int);

void fn_1074ee20(int a, int b, S1 *c)
{
    if (c) {
        fn_1074ee20(a, b, c->f0);
        fn_1070562b(b, c->f14->f14, a);
        fn_10703d10(a, b, c->f14->f14);
    }
}
