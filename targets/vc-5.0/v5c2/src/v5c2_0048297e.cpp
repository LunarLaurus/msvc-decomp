// 0x0048297e MATCH flags=/O2 /Gr /Ow size=47
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { S4 *f0; int f4; int unk8; int unkc; short unk10; unsigned short f12; };
extern int g_0049e4a8;

char fn_0048297e(S1 *p1)
{
    S4 *v8;
    int v7;

    v7 = !g_0049e4a8;
    if (v8 = p1->f8->f0->f1c) {
        do {
            if (v8->f4 == 0x15c) {
                v8->f12 = v7;
                v7++;
            }
        } while ((v8 = v8->f0) != 0);
    }
    return v7;
}
