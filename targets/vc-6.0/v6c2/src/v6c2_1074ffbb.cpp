// 0x1074ffbb OPEN flags=/O2 /Gr /Ow size=69
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int unk24; S2 *f28; int unk2c; S2 *f30; };
struct S2 { S2 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; S3 *f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int f40; };
struct S3 { S3 *f0; int unk4; char f8; };
int fn_10702317(int, int);
int fn_10724c87(S3 *, int);

void fn_1074ffbb(S1 *a)
{
    int v1;
    S2 *v0;
    S2 *v2;
    S3 *v6;

    v0 = a->f30;
    v1 = a->f1c;
    v2 = a->f28;
L1074ffc7:
    if (fn_10702317(v2->f40, v1)) {
        goto L1074ffdd;
    }
L1074ffd5:
    if (v2 != v0) {
        v2 = v2->f0;
        goto L1074ffc7;
L1074ffdd:
        v6 = v2->f1c;
        if (!(v6->f0->f8 == 0x1a)) {
L1074ffe8:
            fn_10724c87(v6, v1);
            v2->f18 |= 0x40000;
            goto L1074ffd5;
        }
        v6 = v6->f0;
        goto L1074ffe8;
    }
    ;
}
