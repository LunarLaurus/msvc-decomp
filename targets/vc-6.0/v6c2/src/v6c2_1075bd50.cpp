// 0x1075bd50 MATCH flags=/O2 /Gr /Ow size=24
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_107ae1f4;
int fn_10702317(int, int);

int fn_1075bd50(S1 *p1)
{
    S2 *v0;

    v0 = p1->f14;
    return fn_10702317(g_107ae1f4, v0->f1c) != 0;
}
