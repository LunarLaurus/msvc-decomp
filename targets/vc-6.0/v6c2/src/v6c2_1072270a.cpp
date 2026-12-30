// 0x1072270a OPEN flags=/O2 /Gr /Ow size=124
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; S3 *f8; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int f34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int unk64; int unk68; short f6c; };
struct S3 { int unk0; S3 *f4; S2 *f8; };
int fn_10702317(int, int);
int fn_107018fc(int, int);
int fn_1072270a(int, S2 *, S2 *, int);

int fn_1072270a(int a, S1 *b, S2 *c, int d)
{
    S3 *v1;
    S2 *v2;
    int v3;

    v1 = b->f8;
    if (v1) {
        do {
            v2 = v1->f8;
            if (v2 != c) {
                v3 = v2->f6c;
                if (!fn_10702317(d, v3)) {
                    if (!(!fn_10702317(v2->f34, a))) {
                        return 0;
                    }
                    fn_107018fc(d, v3);
                    if (!fn_1072270a(a, v2, c, d)) {
                        return 0;
                    }
                }
            }
            v1 = v1->f4;
        } while (v1);
        return 1;
    }
    return 1;
}
