// 0x1043e9c1 MATCH flags=/O2 size=54
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; short unk28; char f2a; };
struct S2 { int f0; int unk4; int unk8; int unkc; int f10; };
extern int g_104bf208;
extern int g_104c0af0;
S2 *fn_104247d3(int, int);
int fn_1043e9f7(int, S1 *);

int fn_1043e9c1(int a, S1 *b)
{
    S2 *v0;

    v0 = fn_104247d3(a, b->f2a);
    g_104c0af0 = v0->f0;
    g_104bf208 = v0->f10;
    return fn_1043e9f7(a, b);
}
