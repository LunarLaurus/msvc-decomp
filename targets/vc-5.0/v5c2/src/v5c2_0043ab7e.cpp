// 0x0043ab7e OPEN flags=/O2 /Gr /Ow size=96
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; int f14; int f18; int unk1c; int unk20; unsigned char f24; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S3 *f1c; };
struct S3 { int unk0; int f4; unsigned char f8; unsigned char f9; short unka; S3 *fc; int unk10; int unk14; int unk18; int unk1c; int f20; };
int fn_0043a78d(int, int);

void fn_0043ab7e(S1 *p1)
{
    S3 *v1;

    if (p1->f24 & 1) {
        return;
    }
    if (!fn_0043a78d(p1->f18, p1->f14)) {
        *(int *)((char *)p1 + 36) |= 1;
    }
    for (v1 = p1->f10->f1c; v1 != 0; v1 = v1->fc) {
        if (v1->f8 == 0x19) {
            return;
        }
        if (v1->f9 & 1) {
            if ((v1->f8 == 0x10) && !v1->f20) {
                if (v1->f4 == 0x15c) {
                    return;
                }
                *(int *)((char *)p1 + 36) |= 1;
            }
            return;
        }
    }
}
