// 0x10650d51 MATCH flags=/O1 size=94
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *f0; char f4; };
struct S2 { S3 *f0; int unk4; char f8; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; unsigned char f20_0 : 3; unsigned char f20_3 : 5; };
extern S3 *g_1065d3e4;
extern S1 *g_1066ea7c;
int fn_1064244b(int);

int fn_10650d51(int p1)
{
    S3 *v2;

    if (g_1066ea7c->f0->f8 & 1) {
        if (!(v2 = g_1066ea7c->f0->f0)) {
            goto L10650d71;
        }
        if ((v2->f20_0 < 4) || (v2->f20_0 > 6)) {
            goto L10650d8b;
        }
    }
L10650d71:
    fn_1064244b(0x19f);
    g_1066ea7c->f0->f0 = g_1065d3e4;
L10650d8b:
    g_1066ea7c->f0->f8 &= 0xe0;
    g_1066ea7c->f0->f8 |= 0xb;
    g_1066ea7c->f4 = 1;
    return p1;
}
