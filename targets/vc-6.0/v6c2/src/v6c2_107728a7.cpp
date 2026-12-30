// 0x107728a7 MATCH flags=/O2 /Gr /Ow size=150
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { int f0; };
struct S3 { int f0; };
extern int g_107990d0;
extern int g_107a6b94;
int fn_10705656(int, int, int, int);
int fn_10702c32(int, int, int);
S1 *fn_10701500(int, int, int, int, S1 *);
int fn_10701ed1(int);
int fn_1071b48b(S1 *);
int fn_10750d15(int);
int fn_10733009(int);
void fn_107023ea(void);

S1 *fn_107728a7(S1 *a, S2 *b, S3 *c)
{
    S1 *v0;
    S1 *v1;

    v0 = fn_10701500(0x15a, 0x1004, fn_10702c32(0x14a, 0x1004, fn_10705656(g_107990d0, 0x1004, 0, 0x14)), (int)fn_107023ea, a);
    c->f0 = fn_10701ed1(v0->f1c);
    fn_1071b48b(v0);
    v1 = fn_10701500(0x15a, 0x1004, fn_10733009(fn_10750d15((int)&g_107a6b94)), (int)fn_107023ea, v0);
    b->f0 = fn_10701ed1(v1->f1c);
    fn_1071b48b(v1);
    return v1;
}
