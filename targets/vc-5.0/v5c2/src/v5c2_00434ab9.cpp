// 0x00434ab9 OPEN flags=/O2 /Gr /Ow size=104
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; unsigned char f8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; int unkc; int unk10; S2 *f14; int unk18; S1 *f1c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int f30; };
struct S3 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S4 *f18; };
struct S4 { S1 *f0; };
int fn_00401471(int, S1 *, int, int);
int fn_004022b4(S3 *, S1 *, int);

int fn_00434ab9(S1 *p1)
{
    int v7;
    S3 *v5;
    int v6;
    S2 *v4;
    S4 *v8;

    for (; ; p1 = v8->f0) {
        if (p1->f9_0) {
            p1 = p1->f1c;
            goto L00434aca;
        }
L00434aca:
        if (!((v7 = 1 << p1->f8) & 0x7fe) || !(v7 & 6)) {
            return v7;
        }
        v5 = (v4 = p1->f14)->f14;
        if (!v5) {
            return v7;
        }
        if (v5->f4 == 0x141) {
            if ((v6 = v4->f30) & 1) {
                fn_004022b4(v5, v5->f18->f0, fn_00401471(0x1004, p1, 0, 0));
                v4->f30 = v6 & -2;
            }
            goto L00434aee;
        }
L00434aee:
        if ((unsigned int)(v7 = v5->f4) < 321) {
            return v7;
        }
        if ((unsigned int)v7 > 322) {
            break;
        }
        fn_00434ab9((S1 *)(v8 = v5->f18));
    }
    return v7;
}
