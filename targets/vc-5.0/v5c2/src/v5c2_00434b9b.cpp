// 0x00434b9b OPEN flags=/O2 /Gr /Ow size=265
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S2 { S6 *f0; };
struct S3 { int f0; };
struct S4 { int unk0; int f4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; S5 *f18; };
struct S5 { S5 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; unsigned char f10_0 : 5; unsigned char f10_5 : 1; unsigned char f10_6 : 2; char unk11; short unk12; S6 *f14; };
struct S6 { int unk0; char unk4; unsigned char f5_0 : 3; unsigned char f5_3 : 1; unsigned char f5_4 : 4; short unk6; int unk8; int unkc; int unk10; int f14; };
int fn_004019df(int, int);
int fn_00401ae3(int);
int fn_00424137(S6 *, int);

int fn_00434b9b(S1 *p1, int p2, S2 *p3, S3 *p4)
{
    S6 *v3;
    int v1;
    S4 *v0;
    int v2;
    S5 *v5;
    int v9;

    v2 = 0;
    if ((v0 = p1->f14)->f4 == 0x151) {
        return 0;
    }
    if ((v0->f8 == 0xd) || (v0->f8 == 0x11)) {
        return -1;
    }
    for (v5 = v0->f18; !v5; v5 = v5->f0) {
        return v2;
L00434c46:
        ;
    }
    if (v5->f8 > 0) {
        if (v5->f8 <= 2) {
            if (!v5->f10_5) {
                if (((1 << v5->f8) & 6) && (v5->f14->f14 != 0)) {
                    if ((v9 = fn_00434b9b((S1 *)v5->f14, p2, p3, p4)) != -1) {
                        if (v2 != -1) {
                            v2 += v9;
                        }
                        goto L00434c46;
                    }
                    v2 = -1;
                    goto L00434c46;
                }
                if (!(v3 = v5->f14)->f5_3) {
                    v2 = -1;
                    goto L00434c46;
                }
                v1 = fn_00424137(v3, p2);
                if (p4->f0 == 0) {
                    p4->f0 = v1;
                } else {
                    fn_004019df(p4->f0, v1);
                    fn_00401ae3(v1);
                }
                if (v2 != -1) {
                    v2++;
                }
                p3->f0 = v3;
            }
            goto L00434c46;
        }
        if (v5->f8 != 6) {
            goto L00434c46;
        }
        v2 = -1;
    }
    goto L00434c46;
}
