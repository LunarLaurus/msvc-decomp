// 0x00447a85 OPEN flags=/O2 /Gr /Ow size=78
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; int unk1c; int unk20; int unk24; int unk28; int unk2c; char unk30; unsigned char f31; short unk32; S3 *f34; int unk38; int unk3c; int unk40; int f44; };
struct S2 { int unk0; int f4; };
struct S3 { S3 *f0; int unk4; int f8; };
extern int g_0048fa34;

void fn_00447a85(S1 *p1)
{
    S3 *v3;

    if (p1->f44 != g_0048fa34) {
        p1->f44 = g_0048fa34;
        if (!p1->f18) {
            goto L00447abc;
        }
        if (p1->f18->f4 == 0x122) {
            p1->f31 = 0;
            return;
        }
        if (p1->f18->f4 != 0x131) {
            if (p1->f18->f4 == 0x13b) {
                return;
            }
L00447abc:
            if (v3 = p1->f34) {
                do {
                    fn_00447a85((S1 *)v3->f8);
                } while ((v3 = v3->f0) != 0);
            }
            return;
        }
    }
}
