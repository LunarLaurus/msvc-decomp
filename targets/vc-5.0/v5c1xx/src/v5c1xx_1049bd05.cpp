// 0x1049bd05 MATCH flags=/O2 size=233
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { char unk0; char f1; short unk2; int f4; S1 *f8; int unkc; S1 *f10; S1 *f14; };
struct S2 { int fn_1041d738(void); };
struct S3 { int unk0; int unk4; short f8; };
struct S4 { int f0; };
struct S5 { S5 *f0; S5 *f4; };
extern S1 *g_104c65a0;
extern int g_104c65a4;
extern int g_104cc5b4;
int fn_104155f8(int);
int fn_1043ecc2(int, S3 *);
S5 *fn_104120cb(int, S1 *, S1 *, int, int, int);

S5 *fn_1049bd05(S3 *a, int b, S4 *c)
{
    int v0;
    S1 *v1;
    S1 *v2;
    S5 *v3;
    S5 *v4;

    v0 = fn_104155f8(((int *)g_104cc5b4)[a->f8 + 1]);
    if (!v0) {
        c->f0 = 0x2000;
        return 0;
    }
    v1 = g_104c65a0;
    g_104c65a0 = (S1 *)((char *)g_104c65a0 + 0x18);
    if ((unsigned int)((int)v1 + 0x18) > (unsigned int)g_104c65a4) {
        ((S2 *)&g_104c65a0)->fn_1041d738();
    }
    v1->f1 = 2;
    v1->f4 = fn_1043ecc2(0, a);
    v1->f8 = v1;
    v1->f14 = v1;
    v1->f10 = v1;
    v2 = g_104c65a0;
    g_104c65a0 = (S1 *)((char *)g_104c65a0 + 0x18);
    if ((unsigned int)((int)v2 + 0x18) > (unsigned int)g_104c65a4) {
        ((S2 *)&g_104c65a0)->fn_1041d738();
    }
    v2->f1 = 2;
    v2->f4 = b;
    v2->f8 = v2;
    v2->f14 = v2;
    v2->f10 = v2;
    v3 = fn_104120cb(v0, v1, v2, 1, 0, 0x20);
    if (!v3) {
        c->f0 = 0x3000;
        return v3;
    }
    c->f0 = 0x200;
    v4 = v3->f4;
    if (v4) {
        return v4;
    }
    return v3->f0;
}
