// 0x10794bbd MATCH flags=/O2 /Gr /Ow size=47
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { S4 *f0; unsigned int f4; int unk8; int unkc; short unk10; short f12; };
extern int g_107adfcc;

char fn_10794bbd(S1 *p1)
{
    int v0;
    S4 *v8;

    for (v0 = !g_107adfcc, v8 = p1->f8->f0->f1c; v8 != 0; v8 = v8->f0) {
        if (v8->f4 == 0x18b) {
            v8->f12 = v0;
            v0++;
        }
    }
    return v0;
}
