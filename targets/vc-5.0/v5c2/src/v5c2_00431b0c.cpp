// 0x00431b0c OPEN flags=/O2 /Gr /Ow size=94
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S1 *f4; S3 *f8; int unkc; int unk10; short unk14; unsigned char f16_0 : 5; unsigned char f16_5 : 3; };
struct S2 { int unk0; int unk4; S1 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; unsigned short f20; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; unsigned short f20; short unk22; unsigned short f24; short unk26; int unk28; int unk2c; unsigned int f30; int unk34; char unk38; unsigned char f39_0 : 7; unsigned char f39_7 : 1; };
extern unsigned short g_0049309c;

S1 *fn_00431b0c(S2 *p1, int p2)
{
    S1 *v0;

    if ((p1->f20 == 0) || ((g_0049309c == 3) || !(v0 = p1->f8))) {
        return 0;
    }
L00431b2f:
    if (v0->f16_0 < 16) {
L00431b3a:
        if ((v0 = v0->f4) != 0) {
            goto L00431b2f;
        }
        return 0;
    }
    if (v0->f8->f39_7) {
        goto L00431b3a;
    }
    if (v0->f8->f20 != v0->f8->f24) {
        goto L00431b3a;
    }
    if (v0->f8->f30 > (p2 + 1)) {
        goto L00431b3a;
    }
    return (S1 *)1;
}
