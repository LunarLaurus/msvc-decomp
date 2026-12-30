// 0x10718889 OPEN flags=/O2 /Gr /Ow size=45
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S1 *f0; int f4; S2 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int f38; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int f38; };
int fn_10718889(int);
int fn_10702230(int, int);

void fn_10718889(S1 *a)
{
    S2 *v1;
    S1 *v2;

    if (a) {
        do {
            fn_10718889(a->f4);
            v1 = a->f8;
            if (v1) {
                fn_10702230(v1->f38, a->f38);
            }
            v2 = a->f0;
            a = v2;
        } while (a);
    }
}
