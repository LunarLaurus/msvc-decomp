// 0x004645cf MATCH flags=/O2 /Gr /Ow size=85
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
int fn_00401471(int, __int64);
S1 *fn_0040291d(int, int, int, int, int);
int fn_00455e7f(int, int, int, int, int, int, int, int, int, int);
void fn_0040180e(void);

int fn_004645cf(int p1, int p2)
{
    int v0;

    return fn_00455e7f(0x15f, 0x1004, 0, v0 = fn_0040291d(0x130, 0x1004, fn_00401471(0x1004, p1 * 4), (int)fn_0040180e, p2)->f1c, 0, 0, 0, 0x14f, (int)fn_0040180e, p2);
}
