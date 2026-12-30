// 0x004553ea MATCH flags=/O2 /Gr /Ow size=59
struct S1;
struct S2;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; S2 *f14; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_004553ea(int, int, int);
int fn_00437477(int, int, int);
int fn_004029e9(int, int, int);

void fn_004553ea(int a, int b, S1 *c)
{
    if (c) {
        fn_004553ea(a, b, c->f0);
        fn_00437477(b, c->f14->f14, a);
        fn_004029e9(a, b, c->f14->f14);
    }
}
