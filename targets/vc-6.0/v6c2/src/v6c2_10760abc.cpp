// 0x10760abc MATCH flags=/O2 /Gr /Ow size=157
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; char unk10; unsigned char f11; };
extern int g_107990d0;
extern int g_107a338c;
extern int g_107ac310;
S1 *fn_10701dd3(int, int, S2 *, int, int, S1 *);
int fn_10702c32(int, int, int);
int fn_10705656(int, int, int, int);
S2 *fn_1071e116(int, int);
S2 *fn_10731d5a(int);
int fn_10754066(int);
void fn_107023ea(void);

void fn_10760abc(S1 *p1)
{
    S1 *v1 = fn_10701dd3(1, 0x1004, fn_1071e116(2, 0x1004), fn_10702c32(0x14a, 0x1004, fn_10705656(g_107990d0, 0x1004, 0, g_107ac310 != 0 ? 0 : 8)), (int)fn_107023ea, p1);
    S2 *v2 = fn_10731d5a(fn_10754066((int)&g_107a338c));

    v2->f11 = 5 | (v2->f11 & 0xfd);
    fn_10701dd3(1, 0x1004, v2, v1->f1c, (int)fn_107023ea, v1);
    g_107990d0 = 0;
}
