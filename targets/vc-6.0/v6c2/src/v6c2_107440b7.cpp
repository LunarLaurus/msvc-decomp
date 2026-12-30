// 0x107440b7 OPEN flags=/O2 /Gr /Ow size=96
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; int f14; int f18; int unk1c; int unk20; char f24; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S3 *f1c; };
struct S3 { int unk0; int f4; char f8; char f9; short unka; S3 *fc; int unk10; int unk14; int unk18; int unk1c; int f20; };
int fn_1070d232(int, int);

void fn_107440b7(S1 *a, int b)
{
    S3 *v2;

    if (!(a->f24 & 1)) {
        if (!fn_1070d232(a->f18, a->f14)) {
            *(int *)((char *)a + 36) |= 1;
        }
        for (v2 = a->f10->f1c; v2; v2 = v2->fc) {
            if (!(v2->f8 != 0x1a)) {
                return;
            }
            if ((v2->f9 & 1)) {
                if (v2->f8 == 0x11) {
                    if (!v2->f20) {
                        if (v2->f4 != 0x18b) {
                            *(int *)((char *)a + 36) |= 1;
                        }
                    }
                }
                return;
            }
        }
    }
}
