// 0x00484dc2 MATCH flags=/O2 /Gr /Ow size=47
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S2 *f24; S2 *f28; };
struct S2 { int unk0; int unk4; int unk8; int unkc; char f10; };
int fn_00402585(int, S2 *);

void fn_00484dc2(int a, S1 *b)
{
    S2 *v0;
    S2 *v1;

    v0 = b->f24;
    if (v0) {
        v0->f10 &= -0x11;
        fn_00402585(a, v0);
    }
    v1 = b->f28;
    if (v1) {
        v1->f10 &= -0x11;
        fn_00402585(a, v1);
    }
}
