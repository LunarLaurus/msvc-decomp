// 0x10754ab6 MATCH flags=/O2 /Gr /Ow size=36
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int f34; };
int fn_10754ada(S1 *, int);

void fn_10754ab6(S1 *a)
{
    if ((a->f34 & 0x8000)) {
        if (fn_10754ada(a, 0)) {
            fn_10754ada(a, 1);
        }
    }
}
