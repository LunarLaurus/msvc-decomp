// 0x10625881 MATCH flags=/O2 /Zp1 size=54
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int unk24; char f28; char f29; };
struct S2 { short f0; int f2; char f6; char f7; };
extern S2 *g_10667c58;
int fn_106247b5(int);
int fn_10625097(int);

void fn_10625881(S1 *p1)
{
    int v2;
    S2 *v0;

    v0 = g_10667c58;
    v2 = fn_106247b5(p1->f14);
    v0->f0 = 0x1205;
    v0->f6 = p1->f29;
    v0->f7 = p1->f28;
    v0->f2 = v2;
    fn_10625097(8);
}
