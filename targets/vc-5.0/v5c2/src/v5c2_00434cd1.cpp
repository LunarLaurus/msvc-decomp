// 0x00434cd1 OPEN flags=/O2 /Gr /Ow size=192
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int f4; unsigned char f8; char unk9; short unka; int unkc; unsigned char f10_0 : 5; unsigned char f10_5 : 1; unsigned char f10_6 : 2; char unk11; short unk12; S2 *f14; };
struct S2 { int unk0; char unk4; unsigned char f5_0 : 3; unsigned char f5_3 : 1; unsigned char f5_4 : 4; short unk6; S5 *f8; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int f4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; S4 *f18; };
struct S4 { S4 *f0; };
struct S5 { int unk0; char unk4; unsigned char f5_0 : 2; unsigned char f5_2 : 1; unsigned char f5_3 : 5; };
extern unsigned int g_00490bb0;
int fn_004013c5(int);
int fn_00401ae3(int);
int fn_00424137(S2 *, int);

void fn_00434cd1(S1 *p1, int p2)
{
    int v1;
    S4 *v6;
    S3 *v2;
    int v11;

    if (p1->f10_5 || (p1->f8 <= 0)) {
        return;
    }
    if (p1->f8 > 2) {
        if (!((p1->f8 != 3) || (p1->f4 != 0x120))) {
            p1->f14->f8->f5_2 = 1;
        }
        return;
    }
    if (((1 << p1->f8) & 6) && ((v2 = p1->f14->f14) != 0)) {
        if (!((v2->f8 == 0xd) || ((v2->f8 == 0x11) || (v2->f4 == 0x151)))) {
            for (v6 = v2->f18; v6 != 0; v6 = v6->f0) {
                fn_00434cd1((S1 *)v6, p2);
            }
        }
        return;
    }
    if (p1->f14->f5_3) {
        v1 = fn_00424137(p1->f14, p2);
        for (v11 = fn_004013c5(v1); v11 != -1; v11 = fn_004013c5(0)) {
            *((int *)g_00490bb0 + v11 * 5 + 4) = 1;
        }
        fn_00401ae3(v1);
    }
}
