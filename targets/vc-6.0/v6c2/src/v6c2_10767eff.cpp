// 0x10767eff MATCH flags=/O2 /Gr /Ow size=37
struct S1;
struct S1 { S1 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int f38; int f3c; int f40; int f44; };
int fn_10702b67(int, int);

void fn_10767eff(S1 *a)
{
    S1 *v1;

    if (a) {
        do {
            fn_10702b67(a->f40, a->f38);
            fn_10702b67(a->f44, a->f3c);
            v1 = a->f0;
            a = v1;
        } while (a);
    }
}
