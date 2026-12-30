// 0x1043d2f2 MATCH flags=/O2 size=17
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };

int fn_1043d2f2(S1 *a, int b)
{
    int v0;

    v0 = a->f1c;
    a->f1c = b + v0;
    return v0;
}
