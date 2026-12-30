// 0x1063ea0f MATCH flags=/O2 size=141
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned short f0; unsigned short f2; int f4; int f8; unsigned short fc; };
struct S2 { int unk0; int unk4; S3 *f8; int unkc; S4 *f10; int unk14; int unk18; unsigned char f1c_0 : 3; unsigned char f1c_3 : 5; };
struct S3 { int unk0; int f4; };
struct S4 { int unk0; int unk4; int unk8; int fc; };
int fn_10610383(int, int);

int fn_1063ea0f(S1 *p1, S2 *p2)
{
    int v3;
    int v5;

    if (p2->f1c_0 != 4) {
        if (p2->f1c_0 != 5) {
            p1->f2 = 0x1007 + (p2->f1c_0 != 3);
            p1->f8 = 0;
            p1->fc = 0;
            p1->f4 = p2->f10->fc;
            p1->f0 = v3 = fn_10610383((int)p1 + 0xe, p2->f8->f4) + 0xe;
            return v3;
        }
    }
    p1->f2 = 0x1006;
    p1->f4 = 0;
    p1->f8 = p2->f10->fc;
    p1->f0 = v5 = fn_10610383((int)p1 + 0xc, p2->f8->f4) + 0xc;
    return v5;
}
