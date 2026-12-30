// 0x1061cf40 MATCH flags=/O2 size=30
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_1065d9bc;
int fn_1061cf5e(int, int);

int fn_1061cf40(S1 *a)
{
    return fn_1061cf5e(g_1065d9bc, a->f1c & 0xffffff);
}
