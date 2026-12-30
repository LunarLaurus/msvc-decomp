// 0x104b2aa1 MATCH flags=/O2 size=192
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; S3 *f8; };
struct S2 { int unk0; int unk4; S4 *f8; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; short f18; };
struct S4 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; short f18; };
extern int g_104d15c0;
extern int g_104d15d0;
int fn_1040cf74(unsigned __int64, int, int, int, int);
int fn_1040cffd(int, int, int);
int fn_1041144e(int, int);
S1 *fn_10428d1d(int, int);
int fn_104b2b61(int);
int fn_104b2e5a(int, S4 *, int, int);
int fn_104b2e93(unsigned char, int);
S1 *fn_104b31cb(int);
S2 *fn_104b3209(int);

S1 *fn_104b2aa1(int p1, int p2)
{
    S1 *v0;
    int v6;
    int v8;
    S2 *v1;
    int v4;
    int v11;

    if ((v0 = fn_104b31cb(p1)) == 0) {
        return v0;
    }
    v1 = fn_104b3209(p1);
    v4 = ((int *)g_104d15c0)[v0->f8->f18 + 1];
    v6 = fn_104b2e5a(v4, v1->f8->f0_0 != 0xf ? v1->f8 : (S4 *)((int *)g_104d15c0)[v1->f8->f18 + 1], p2, 5);
    if ((v8 = g_104d15d0) == 0) {
        g_104d15d0 = v8 = fn_1040cf74(0x20, 0xf, 0xe, 1, 1);
    }
    if ((v11 = fn_1041144e(v8, v6)) == 0) {
        fn_1040cffd(g_104d15d0, fn_104b2e93(v6, 0), v11 = fn_104b2b61(v6));
    }
    return fn_10428d1d(v11, 0);
}
