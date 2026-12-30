// 0x10641fc4 MATCH flags=/O2 size=171
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct Bits32_0_24 { unsigned int b : 24; unsigned int high : 8; };
struct S1 { short unk0; char unk2; unsigned char f3_0 : 2; unsigned char f3_2 : 1; unsigned char f3_3 : 5; int unk4; int unk8; int unkc; S2 *f10; int unk14; int f18; };
struct S2 { char unk0; unsigned char f1_0 : 2; unsigned char f1_2 : 1; unsigned char f1_3 : 5; short unk2; S3 *f4; };
struct S3 { unsigned char f0_0 : 3; unsigned char f0_3 : 5; };
extern int g_1065e9c0;
int fn_10609993(int);
int fn_1061df6d(S1 *);
int fn_1061f7d8(S1 *, int);
int fn_106207c2(S1 *, int);
unsigned char fn_10620a13(int);
int fn_10621208(S1 *);
int fn_10646223(int);

void fn_10641fc4(S1 *p1)
{
    int v0;

    if (!(p1->f18 & 0xffffff)) {
        if ((unsigned int)g_1065e9c0 >= 2147483647) {
            fn_10646223(0x37);
        }
        v0 = g_1065e9c0++;
        ((Bits32_0_24 *)&p1->f18)->b = v0;
    }
    p1->f3_2 = 1;
    fn_1061df6d(p1);
    if (!p1->f10->f1_2) {
        if (p1->f10->f4 && (p1->f10->f4->f0_0 == 2)) {
            goto L10642046;
        }
        fn_1061f7d8(p1, fn_10609993(0));
        return;
    }
L10642046:
    fn_106207c2(p1, 0);
    fn_10620a13(fn_10609993(0));
    fn_10621208(p1);
}
