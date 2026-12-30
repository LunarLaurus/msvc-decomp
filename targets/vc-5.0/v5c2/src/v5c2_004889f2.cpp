// 0x004889f2 MATCH flags=/O2 /Gr /Ow size=176
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; S3 *f34; };
struct S2 { S2 *f0; int unk4; int f8; int unkc; int f10; int f14; };
struct S3 { int unk0; int unk4; S5 *f8; };
struct S4 { int unk0; int unk4; int f8; };
struct S5 { S6 *f0; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_0048e2e8;
extern S2 *g_00490bbc;
int fn_00434dec(int);
int fn_00484df1(int, int);
S2 *fn_00484e67(int, int);
S2 *fn_00401000(int, int);
int fn_00459452(int, int, int, int, S2 *);
S4 *fn_00459308(void);
int fn_00421fff(int, int, int);

S2 *fn_004889f2(int a, S1 *b, int c, int d)
{
    S2 *v0;
    S3 *v1;
    S2 *v2;
    S4 *v3;
    int v4;
    S2 *v5;
    S2 *v6;

    fn_00484df1(a, fn_00434dec(c));
    v0 = fn_00484e67(a, fn_00434dec(c));
    if (b) {
        v1 = b->f34;
        if (v1) {
            v2 = fn_00401000(4, 0x18);
            fn_00459452(v1->f8->f0->f1c, 0, 0, 1, v2);
            v3 = fn_00459308();
            if (v3) {
                v2->f8 = fn_00421fff(v2->f8, v3->f8, 1);
            }
            fn_00484df1(a, fn_00434dec(g_0048e2e8));
            v4 = g_0048e2e8;
            v2->f10 = v4;
            g_0048e2e8 = v4 + 1;
            v5 = g_00490bbc;
            v2->f14 = d;
            v2->f0 = v5;
            g_00490bbc = v2;
            v6 = v5;
        } else {
            v6 = v0;
        }
        v6 = v6;
    } else {
        v6 = v0;
    }
    return v6;
}
