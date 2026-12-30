// 0x0040b171 MATCH flags=/O2 /Gr /Ow size=24
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_00497220;
extern int g_00497260;
int fn_0040189f(int, int);

int fn_0040b171(S1 *a)
{
    int v0;

    v0 = g_00497260;
    if (!v0) {
        return fn_0040189f(g_00497220, a->f1c);
    }
    return v0;
}
