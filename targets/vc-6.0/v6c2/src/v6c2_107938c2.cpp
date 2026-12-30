// 0x107938c2 MATCH flags=/O2 /Gr /Ow size=66
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S1 *f0; S2 *f4; };
struct S2 { int unk0; int unk4; S3 *f8; int fc; int f10; unsigned int f14_0 : 11; unsigned int f14_11 : 1; unsigned int f14_12 : 20; };
struct S3 { int unk0; char unk4; unsigned char f5_0 : 5; unsigned char f5_5 : 1; unsigned char f5_6 : 2; };
extern S1 *g_1079f200;
extern int g_107ac0f0;
int fn_1070171d(int, int);

void fn_107938c2(void)
{
    S2 *v1;
    S1 *v0;

    for (v0 = g_1079f200; v0 != 0; v0 = v0->f0) {
        v1 = v0->f4;
        if (!v1->f14_11) {
            v1->f14_11 = 1;
            v1->fc = fn_1070171d(v1->f10, g_107ac0f0);
            if (!v1->f8) {
                goto L107938fb;
            }
            v1->f8->f5_5 = 1;
        }
L107938fb:
        ;
    }
}
