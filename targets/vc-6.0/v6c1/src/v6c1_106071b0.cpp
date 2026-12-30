// 0x106071b0 MATCH flags=/O2 size=36
struct S1;
struct S1 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int f14; int fn_10605d9f(void); };
int fn_1060ed5b(S1 *);

int fn_106071b0(S1 *a)
{
    int v0;

    v0 = a->f14;
    if ((a->f0 & 0x1f) != 4) {
        a->fn_10605d9f();
        return v0;
    }
    return fn_1060ed5b(a);
}
