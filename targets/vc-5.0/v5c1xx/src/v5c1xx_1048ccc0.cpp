// 0x1048ccc0 MATCH flags=/O2 size=228
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct Bits32_0_24 { unsigned int b : 24; unsigned int high : 8; };
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S5 *f20; };
struct S2 { int unk0; unsigned char f4; char unk5; short unk6; int unk8; int unkc; S3 *f10; int unk14; unsigned int f18; };
struct S3 { char unk0; unsigned char f1_0 : 2; unsigned char f1_2 : 1; unsigned char f1_3 : 5; short unk2; S4 *f4; short f8; };
struct S4 { unsigned char f0; };
struct S5 { int unk0[15]; unsigned char f3c; };
extern unsigned int g_104cc5b4;
extern int g_104ccb58;
int fn_10403fc2(int);
int fn_10406784(S3 *);
int fn_1041bb94(S2 *);
int fn_1041bdf1(S2 *, int);
int fn_1042d904(int, int);
int fn_1042df90(S2 *);
int fn_1042e127(S2 *, int);
int fn_10491a45(int);

void fn_1048ccc0(S2 *p1)
{
    int v0;
    int v3;

    if (!(p1->f18 & 0xffffff)) {
        if ((unsigned int)g_104ccb58 >= 2147483647) {
            fn_10491a45(0x37);
        }
        v0 = g_104ccb58++;
        ((Bits32_0_24 *)&p1->f18)->b = v0;
    }
    p1->f4 |= 4;
    fn_1041bb94(p1);
    if (p1->f10->f1_2) {
        if (!(short)(v3 = fn_10406784(p1->f10)) || (((short)v3 != 0x80) && ((short)v3 != 2))) {
            goto L1048cd51;
        }
        if (((S1 *)((int *)g_104cc5b4)[p1->f10->f8 + 1])->f20->f3c & 1) {
            goto L1048cd63;
        }
    }
L1048cd51:
    if (!p1->f10->f4 || ((p1->f10->f4->f0 & 0x77) != 2)) {
        fn_1041bdf1(p1, fn_10403fc2(0));
        return;
    }
L1048cd63:
    fn_1042e127(p1, 0);
    fn_1042d904(fn_10403fc2(0), 0);
    fn_1042df90(p1);
}
