// 0x104ac05e MATCH flags=/O2 size=91
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { S2 *f0; int unk4; S3 *f8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int f24; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S4 *f24; };
struct S3 { int unk0; int unk4; short f8; };
struct S4 { int f0; };
extern int g_104cc5b4;
int fn_10410e63(int);
int fn_10410115(int, int, int);
int fn_10410e78(void);

int fn_104ac05e(S1 *a)
{
    S2 *v0;

    fn_10410e63(5);
    v0 = a->f0;
    if (!v0) {
        a->f24 = fn_10410115(0, 0, ((int *)g_104cc5b4)[a->f8->f8 + 1]);
        return fn_10410e78();
    }
    a->f24 = fn_10410115(0, v0->f24->f0, a->f1c);
    return fn_10410e78();
}
