// 0x10772c3d MATCH flags=/O2 /Gr /Ow size=226
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S5 *f18; int f1c; };
struct S2 { int f0; };
struct S3 { int f0; };
struct S4 { int f0; };
struct S5 { int unk0; int unk4; int unk8; int unkc; char f10; };
extern int g_107990d4;
extern int g_107990d8;
extern int g_1079bcfc;
extern int g_107a6bb8;
int fn_10733009(int);
S1 *fn_10701500(int, int, int, int, S1 *);
int fn_10701ed1(int);
int fn_1071b48b(S1 *);
int fn_10705656(int, int, int, int);
int fn_10702c32(int, int, int);
int fn_10750d15(int);
void fn_107023ea(void);

S1 *fn_10772c3d(S1 *a, S2 *b, S3 *c, S4 *d)
{
    S1 *v0;
    S1 *v1;
    S5 *v2;
    S1 *v3;

    v0 = fn_10701500(0x15a, 0x1004, fn_10733009(g_1079bcfc), (int)fn_107023ea, a);
    d->f0 = fn_10701ed1(v0->f1c);
    fn_1071b48b(v0);
    v1 = fn_10701500(0x15a, 0x1004, fn_10702c32(0x14a, 0x1004, fn_10705656(g_107990d4, 0x1004, 0, g_107990d8 + 8)), (int)fn_107023ea, v0);
    v2 = v1->f18;
    v2->f10 |= 0x40;
    c->f0 = fn_10701ed1(v1->f1c);
    fn_1071b48b(v1);
    v3 = fn_10701500(0x15a, 0x1004, fn_10733009(fn_10750d15((int)&g_107a6bb8)), (int)fn_107023ea, v1);
    b->f0 = fn_10701ed1(v3->f1c);
    fn_1071b48b(v3);
    return v3;
}
