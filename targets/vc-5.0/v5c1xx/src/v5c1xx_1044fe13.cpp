// 0x1044fe13 MATCH flags=/O2 size=58
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; };
struct S2 { int unk0; int f4; };
int fn_1044fe4d(int);
int fn_104047e6(int, int);
S2 *fn_1041a528(int, int);
int fn_1044fe53(int);

S2 *fn_1044fe13(S1 *a)
{
    S2 *v0;

    v0 = fn_1041a528(fn_104047e6(fn_1044fe4d(0), 1), 4);
    v0->f4 = fn_1044fe53(a->f10);
    return v0;
}
