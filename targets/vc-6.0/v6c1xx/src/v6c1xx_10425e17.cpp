// 0x10425e17 OPEN flags=/O2 size=75
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned char f0; unsigned char f1_0 : 3; unsigned char f1_3 : 5; short unk2; int unk4; int unk8; int unkc; int f10; int f14; };
struct S2 { int unk0; char unk4; unsigned char f5_0 : 6; unsigned char f5_6 : 1; unsigned char f5_7 : 1; short unk6; int unk8; int unkc; int unk10; S3 *f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int f2c; int f30; };
struct S3 { unsigned char f0; char unk1; unsigned char f2; char unk3; S4 *f4; };
struct S4 { unsigned char f0; S3 *fn_1040cc84(void); };
int fn_10488c94(int, int);

S1 *fn_10425e17(S2 *p1, S1 *p2)
{
    S3 *v1;
    S3 *v0;
    unsigned short v2;

    if (!p2) {
        goto L10425e5e;
    }
    if (p2->f1_0 != 3) {
        goto L10425e51;
    }
    if (((v0 = p1->f14)->f0 & 0x8f) == 0x83) {
        goto L10476cf3;
    }
    for (v1 = v0; 1; v1 = v0->f4->fn_1040cc84()) {
        if ((bool)((*(unsigned short *)&v1->f2 >> 5) & 1)) {
            goto L10476d00;
        }
L10425e51:
        if (!p2->f1_0) {
            if (p2->f0 != 0x98) {
                goto L10425e5e;
            }
            fn_10488c94(0x113, p2->f10);
            return 0;
        }
L10425e5e:
        return p2;
L10476cf3:
        ;
    }
L10476d00:
    if (!(bool)(((v2 = *(short *)v0) >> 7) & 1) || (((v2 & 0x8f) != 0x86) && ((v2 & 0x8f) != 0x82))) {
        goto L10476d2b;
    }
    if ((bool)((*(unsigned short *)&v0->f4->f0 >> 7) & 1)) {
L10476d2b:
        if (!(v2 & 0x110)) {
            goto L10425e51;
        }
    }
    p1->f2c = p2->f10;
    p1->f30 = p2->f14;
    p1->f5_6 = 1;
    goto L10425e51;
}
