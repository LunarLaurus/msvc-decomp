// 0x10731401 OPEN flags=/O2 /Gr /Ow size=104
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; unsigned char f8; unsigned char f9; short unka; int unkc; int unk10; S2 *f14; int unk18; S1 *f1c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int f30; };
struct S3 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S4 *f18; };
struct S4 { S1 *f0; };
int fn_10786299(S3 *);

char fn_10731401(S1 *p1)
{
    S2 *v4;
    S3 *v5;
    int v6;
    int v7;
    S4 *v8;

    for (; ; p1 = v8->f0) {
        if (p1->f9 & 1) {
            p1 = p1->f1c;
            goto L1073140c;
        }
L1073140c:
        if (!((v7 = 1 << p1->f8) & 0xffe)) {
            return v7;
        }
        if (!(6 & v7)) {
            break;
        }
        if (!(v5 = (v4 = p1->f14)->f14)) {
            return v7;
        }
        if (v5->f4 == 0x16d) {
            if ((v6 = v4->f30) & 1) {
                fn_10786299(v5);
                v4->f30 = v6 & -2;
            }
            goto L1073143d;
        }
L1073143d:
        if (((unsigned int)(v7 = v5->f4) < 365) || ((unsigned int)v7 > 366)) {
            return v7;
        }
        fn_10731401((S1 *)(v8 = v5->f18));
    }
    return v7;
}
