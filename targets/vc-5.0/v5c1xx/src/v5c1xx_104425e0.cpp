// 0x104425e0 MATCH flags=/O2 size=61
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; };
int fn_1044261d(int, int);
int fn_104233ba(int);

void fn_104425e0(S1 *a, int b)
{
    int v77;
    int v86;
    int v2;
    int v1;

    v77 = a->f14;
    a->f14 += b;
    v1 = v77 + b;
    v86 = a->f18;
    v2 = v86;
    if (v86) {
        a->f18 = fn_1044261d(v2, v1 << 4);
        return;
    }
    a->f18 = fn_104233ba(v1 << 4);
}
