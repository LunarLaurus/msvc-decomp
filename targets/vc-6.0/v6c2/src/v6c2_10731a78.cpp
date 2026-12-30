// 0x10731a78 OPEN flags=/O2 /Gr /Ow /Zp1 size=462
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *f0; S1 *f4; S1 *f8; int unkc; int f10; int unk14; int unk18; int unk1c; int unk20; int f24; int unk28; int unk2c; int unk30; int f34; };
struct S2 { int unk0[10]; int f28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; short unk4c; char unk4e; int f4f; int f53; char unk57; int unk58; int unk5c; int unk60; int unk64; int unk68; int unk6c; short unk70; char unk72; unsigned int f73; };
struct S3 { unsigned int f0; };
extern int g_1079bc2c;
extern int g_1079bc30;
extern S1 *g_1079bc34;
extern unsigned char g_1079bc40;
extern int g_107a004c;
extern int g_107ac2fc;
extern int g_107ac310;
extern int g_107ac350;
extern int g_107ac354;
extern int g_107ac35c;
extern unsigned short g_107ac360;
extern int g_107ac364;
extern int g_107ac36c;
extern unsigned short g_107ac3f8;
extern int g_107ac40c;
extern int g_107ac6cc;
extern int g_107ac6d0;
extern int g_107ac6d4;
extern S1 *g_107ac708;
extern int g_107ac70c;
extern int g_107ac71c;
extern int g_107ae240;
extern int g_107ae274;
S1 *fn_10701011(int, int);
int fn_107010e6(void);
int fn_107024cb(void);
int fn_10703ece(int);
int fn_10704135(S1 *, int, int, int);
int fn_1070b315(int, int);
int fn_1072cfae(int);
int fn_1072d253(void);
int fn_1072e8a6(S1 *, S3 *, int, int, int);
int fn_10731469(S1 *);
int fn_10731c46(void);
int fn_10731c5c(void);
int fn_10741c49(S1 *);
int fn_10752eb8(S1 *);
int fn_1075734e(int);
int fn_10795803(S1 *);
int fn_10797612(int, int);
int fn_1079764f(int, int);
int fn_1079768c(int, int);
extern "C" __declspec(dllimport) int __cdecl fseek(int, int, int);

S1 *fn_10731a78(S2 *p1)
{
    int v4;
    int v2;
    S1 *v0;
    int v1;
    S1 *v3;
    int v7;
    int v8;
    int v9;
    int v11;
    int v13;
    S3 loc4;

    loc4.f0 = 0;
    g_1079bc34 = v0 = fn_10701011(1, 0x40);
    v0->f0 = p1;
    v0->f10 = fn_10731c46();
    v0->f34 = ((p1->f73 & 0x300) << 7) | (v0->f34 & -0x18001);
    g_107ac708 = fn_10701011(1, 0xc);
    if (g_107ac6d4 != 0) {
        g_107ae274 = fn_10797612(p1->f28, p1->f53);
        goto L10731b05;
    }
    if (*(char *)((char *)p1 + 115) & 1) {
        v1 = g_107ac6d0;
        goto L10731af5;
    }
    v1 = g_107ac36c;
L10731af5:
    g_107ae274 = v1;
    fseek(v1, p1->f53, 0);
L10731b05:
    fn_10741c49(v0);
    v3 = g_107ac708;
    while (v3->f8 != 0) {
        v3 = v3->f8;
    }
    g_107ac70c = 0;
    g_107ac708 = v3->f4;
    if (g_107ac6d4 != 0) {
        v2 = fn_1079768c(v9 = p1->f28, v8 = p1->f53);
        g_107ae274 = v2;
        if (v2) {
            fn_1075734e(v2);
        }
        g_107ae274 = fn_1079764f(v9, v8);
        goto L10731b5d;
    }
    if (*(char *)((char *)p1 + 115) & 1) {
        v7 = g_107ac6cc;
        goto L10731b4d;
    }
    v7 = g_107ac364;
L10731b4d:
    g_107ae274 = v7;
    fseek(v7, p1->f4f, 0);
L10731b5d:
    g_1079bc30 = 0;
    g_107ac350 = 1;
    g_107ac354 = 0;
    g_107ac360 = 0;
    v0->f24 = v11 = fn_10731c5c();
    g_107ac35c = v11;
    v4 = fn_107024cb();
    fn_1070b315(v4, v13 = fn_107024cb());
    fn_10704135(v0, v4, v13, g_107ae240 != 0 ? 4 : 0xc);
    g_1079bc2c = fn_10703ece(fn_10731469(v0));
    g_1079bc40 = 0;
    g_107ac3f8 = 0x3004;
    fn_1072e8a6(v0, &loc4, v4, -1, 1);
    g_107ac354 = 0;
    g_107ac360 = 0;
    g_107ac3f8 = (g_107ac3f8 & 0xfff) | 0x1000;
    fn_107010e6();
    fn_1072cfae(v4);
    fn_1072d253();
    if (g_107ac310 != 0) {
        if (!g_107ac71c) {
            goto L10731c29;
        }
        g_107ac71c = 0;
        fn_10795803(v0);
    }
L10731c29:
    if (g_107ac2fc) {
        fn_10752eb8(v0);
    }
    g_107ac40c = 0;
    return v0;
}
