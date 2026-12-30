// 0x10743cc5 OPEN flags=/O2 /Gr /Ow size=76
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; int unk1c; int unk20; int unk24; int unk28; int unk2c; char unk30; char f31; short unk32; S3 *f34; int unk38; int unk3c; int unk40; int unk44; int f48; };
struct S2 { int unk0; int f4; };
struct S3 { S3 *f0; int unk4; int f8; };
extern int g_1079f108;
int fn_10743cc5(int);

void fn_10743cc5(S1 *a)
{
    S3 *v4;

    if (!(a->f48 == g_1079f108)) {
        a->f48 = g_1079f108;
        if (a->f18) {
            if (a->f18->f4 == 0x14c) {
                a->f31 = 0;
                return;
            }
            if ((a->f18->f4 == 0x15b) || (a->f18->f4 == 0x165)) {
                return;
            }
        }
        v4 = a->f34;
        if (!v4) {
            return;
        }
        do {
            fn_10743cc5(v4->f8);
            v4 = v4->f0;
        } while (v4);
    }
}
