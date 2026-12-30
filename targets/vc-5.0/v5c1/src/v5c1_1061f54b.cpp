// 0x1061f54b OPEN flags=/O2 size=158
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { int unk0; int f4; };
struct S2 { int unk0; S7 *f4; };
struct S3 { int unk0; S8 *f4; };
struct S4 { int unk0; int f4; };
struct S5 { int unk0; S6 *f4; };
struct S6 { int unk0; int f4; int unk8; int unkc; S9 *f10; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int f10; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int f10; };
struct S9 { char unk0; unsigned char f1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; unsigned char f24; };
extern S2 *g_10654014;
extern S3 *g_10654020;
extern int g_10654c90;
extern S4 *g_10654dd0;
extern unsigned char g_1065508c;
extern S5 *g_10655090;
S1 *fn_10610772(int, S6 *, int);
int fn_1061078e(S1 *);
int fn_10610d3c(S7 *);

void fn_1061f54b(void)
{
    S1 *v0 = fn_10610772(0x84, g_10655090->f4, g_10654dd0->f4);

    v0->f4 = g_10655090->f4->f4;
    g_10655090->f4->f10->f1 |= 1;
    g_10655090->f4->f10->f24 = g_1065508c;
    g_10654c90 = g_10654020->f4 ? g_10654020->f4->f10 : g_10654014->f4->f10;
    fn_1061078e(v0);
    fn_10610d3c(g_10654014->f4);
}
