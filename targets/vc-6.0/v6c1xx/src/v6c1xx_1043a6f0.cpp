// 0x1043a6f0 MATCH flags=/O2 size=61
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; };
int fn_1043a72d(int, int);
int fn_104011d8(int);

void fn_1043a6f0(S1 *a, int b)
{
    int v77;
    int v1;

    v77 = a->f14;
    a->f14 += b;
    v1 = v77 + b;
    if (a->f18) {
        a->f18 = fn_1043a72d(a->f18, v1 << 4);
        return;
    }
    a->f18 = fn_104011d8(v1 << 4);
}
