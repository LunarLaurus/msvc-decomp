// 0x00431df4 MATCH flags=/O2 /Gr /Ow size=34
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; };
struct S2 { int unk0; int f4; };
extern int g_004930a4;

int fn_00431df4(S1 *a)
{
    S2 *v0;
    int v1;

    v0 = a->f1c;
    if (v0) {
        v1 = v0->f4;
        if ((unsigned int)v1 < 283) {
            return ((int *)g_004930a4)[v1 * 3 + 1];
        }
        return 0;
    } else {
        return 0;
    }
}
