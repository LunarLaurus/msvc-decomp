// 0x10755f5d MATCH flags=/O2 /Gr /Ow size=154
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; char unk10; char f11; };
extern int g_107990d4;
extern int g_107990d8;
extern int g_107a338c;
int fn_10705656(int, int, int, int);
S2 *fn_10702c32(int, int, int);
S2 *fn_1071e116(int, int);
S1 *fn_10701dd3(int, int, S2 *, S2 *, int, S1 *);
int fn_10754066(int);
int fn_10733134(int);
void fn_107023ea(void);

void fn_10755f5d(S1 *a)
{
    S1 *v1;
    S2 *v2;

    v1 = fn_10701dd3(1, 0x1004, fn_1071e116(2, 0x1004), (fn_10702c32(0x14a, 0x1004, fn_10705656(g_107990d4, 0x1004, 0, g_107990d8))), (int)fn_107023ea, a);
    v2 = fn_10702c32(0x14b, 0x1004, fn_10733134(fn_10754066((int)&g_107a338c)));
    v2->f11 = (v2->f11 & (-3)) | 5;
    fn_10701dd3(1, 0x1004, v2, v1->f1c, (int)fn_107023ea, v1);
}
