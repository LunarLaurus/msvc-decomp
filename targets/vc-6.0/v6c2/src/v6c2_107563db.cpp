// 0x107563db MATCH flags=/O2 /Gr /Ow size=173
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S4 *f20; };
struct S4 { int unk0; int unk4; unsigned char f8; char unk9; short unka; S4 *fc; };
extern int g_107990d4;
extern int g_1079bcfc;
extern int g_1079bd84;
extern int g_107a33b8;
extern int g_107ac354;
extern unsigned short g_107ac360;
int fn_10701dd3(int, int, int, int, int, S4 *);
int fn_10702120(S4 *, int);
int fn_10702db0(int, char, int, int, int, int, S4 *);
int fn_10703ece(int);
int fn_10713fd5(int, int);
int fn_10733009(int);
int fn_10750d15(int);
int fn_10755f0d(void);

void fn_107563db(S1 *p1)
{
    S4 *v2 = p1->f8->f4->f20;

    for (; v2 != 0; v2 = v2->fc) {
        if (v2->f8 == 0x18) {
            goto L107563fa;
        }
    }
L107563fa:
    fn_10702120(v2, fn_10703ece(fn_10755f0d()));
    g_107ac354 = 0;
    g_107ac360 = 0;
    fn_10701dd3(1, 0x1004, fn_10713fd5(1, 0x1004), fn_10733009(g_1079bcfc), (int)fn_10702120, v2);
    fn_10702db0(0x10, 0, fn_10733009(fn_10750d15((int)&g_107a33b8)), 0, 0, (int)fn_10702120, v2);
    g_107990d4 = 0;
    g_1079bcfc = 0;
    g_1079bd84 = 0;
}
