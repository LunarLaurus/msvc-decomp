// 0x104b3253 MATCH flags=/O2 size=57
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S4 *f0; int unk4; S2 *f8; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; short f18; };
struct S3 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; short f18; };
struct S4 { int unk0; int unk4; S3 *f8; };
extern unsigned int g_104d15c0;
int fn_104b328c(int, S3 *);

int fn_104b3253(S1 *p1)
{
    int v2;
    S3 *v3;

    v2 = ((int *)g_104d15c0)[p1->f8->f18 + 1];
    if (p1->f0->f8->f0_0 == 4) {
        v3 = p1->f0->f8;
        goto L104b3280;
    }
    v3 = (S3 *)((int *)g_104d15c0)[p1->f0->f8->f18 + 1];
L104b3280:
    return fn_104b328c(v2, v3);
}
