// 0x0040131b OPEN flags=/O2 /Gr /Ow size=170
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; S4 *f1c; };
struct S2 { S2 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; char unk10; unsigned char f11_0 : 5; unsigned char f11_5 : 1; unsigned char f11_6 : 2; short unk12; int unk14; int unk18; int unk1c; int unk20; S3 *f24; S3 *f28; };
struct S3 { int unk0; int unk4; int unk8; int unkc; unsigned char f10_0 : 4; char f10_4 : 1; unsigned char f10_5 : 3; };
struct S4 { S4 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; char unk10; unsigned char f11_0 : 5; unsigned char f11_5 : 1; unsigned char f11_6 : 2; short unk12; int unk14; int unk18; int unk1c; int unk20; S3 *f24; S3 *f28; };
int fn_00402585(S1 *, S3 *);

void fn_0040131b(S1 *p1)
{
    S4 *v9;
    S2 *v4 = p1->f18;

    while (v4 != 0) {
        if ((1 << v4->f8) & 0x60) {
            if (v4->f11_5) {
                goto L00401337;
            }
            if (v4->f24) {
                v4->f24->f10_4 = 0;
                fn_00402585(p1, v4->f24);
            }
            if (!v4->f28) {
                goto L00401337;
            }
            v4->f28->f10_4 = 0;
            fn_00402585(p1, v4->f28);
        }
L00401337:
        v4 = v4->f0;
    }
    if (!(v9 = p1->f1c)) {
        return;
    }
    do {
        if ((1 << v9->f8) & 0x60) {
            if (v9->f11_5) {
                goto L00401353;
            }
            if (v9->f24) {
                v9->f24->f10_4 = 0;
                fn_00402585(p1, v9->f24);
            }
            if (!v9->f28) {
                goto L00401353;
            }
            v9->f28->f10_4 = 0;
            fn_00402585(p1, v9->f28);
        }
L00401353:
        v9 = v9->f0;
    } while (v9 != 0);
}
