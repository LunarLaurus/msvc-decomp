// 0x106197db OPEN flags=/O2 size=155
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; int unk24; int unk28; unsigned char f2c; unsigned char f2d_0 : 3; unsigned char f2d_3 : 1; unsigned char f2d_4 : 4; S2 *fn_10606c5a(int); S2 *fn_1060787f(int); int fn_106197db(int); };
struct S2 { char f0_0 : 5; unsigned char f0_5 : 3; char unk1; unsigned char f2; char unk3; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; char unk20; unsigned char f21_0 : 1; unsigned char f21_1 : 7; unsigned char f22_0 : 3; unsigned char f22_3 : 1; unsigned char f22_4 : 4; };
struct S3 { unsigned char f0; char unk1; short unk2; int unk4; int f8; int fn_106010c4(void); };
extern S3 *g_1065d46c;
extern int g_1065d5a0;
extern int g_1065da14;
extern unsigned int g_1066927c;
extern int g_10669280;
extern int g_106692e0;
extern int g_106692e4;
extern int g_106692f8;
int fn_10619876(S2 *);
int fn_10633b56(void);
int fn_1063c792(S2 *, int);
int fn_1064244b(int);
int fn_1064244b(int, S2 *);
int fn_1064244b(int, S2 *, S2 *);
int fn_1064244b(int, int, S3 *, int);

int S1::fn_106197db(int p1)
{
    int v0;
    S2 *v8;
    S2 *v4;

    this->f2c |= 8;
    this->f20 = v4 = this->fn_1060787f(p1);
    if (v4->f0_0 != 7) {
        if (v4->f0_0 == 8) {
            goto L106197fd;
        }
        if (v4->f0_0 == 6) {
            if (v4 == 0) {
                v4 = this->fn_10606c5a(3);
            }
            fn_1064244b(0xa9, v4);
        } else {
            if (v4 == 0) {
                v4 = this->fn_10606c5a(3);
            }
            fn_1064244b(0x36, (S2 *)0x53, v4);
        }
        this->f20->f2 |= 1;
        return fn_10633b56();
    }
L106197fd:
    if (!this->f2d_3) {
        if (v4 == 0) {
            v4 = this->fn_10606c5a(3);
        }
        fn_1064244b(0xce, v4);
        g_106692e4 = 0;
        goto L10619814;
    }
    if (g_10669280 == 4) {
        fn_1064244b(0x37);
    }
L10619814:
    if ((v8 = this->f20)->f22_3) {
        if (v8->f21_0 || (g_1065da14 & 0x200)) {
            goto L10619821;
        }
        if (v8 == 0) {
            v8 = this->fn_10606c5a(3);
        }
        fn_1064244b(0x1eb, v8, (S2 *)0x176);
    }
L10619821:
    if (g_1065d5a0 != 0) {
        fn_1063c792(this->f20, g_1065d5a0);
    }
    g_106692f8 = fn_10619876(this->f20);
    g_106692e0 = v0 = g_106692e4;
    g_1066927c = g_10669280;
    if (!(bool)((*(unsigned short *)&g_1065d46c->f0 >> 6) & 1) && !(v0 = g_1065d46c->fn_106010c4())) {
        v0 = fn_1064244b(0x4f, g_106692f8, g_1065d46c, g_1065d46c->f8);
    }
    return v0;
}
