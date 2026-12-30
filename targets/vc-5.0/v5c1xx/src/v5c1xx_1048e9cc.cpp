// 0x1048e9cc MATCH flags=/O2 size=36
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; short unk1c; char unk1e; char f1f; };
int fn_1044877e(S1 *, int);

char fn_1048e9cc(S1 *a, int b)
{
    char v0;
    char v1;

    if (!b) {
        v0 = a->f1f;
        v1 = v0 & (-2);
        a->f1f = v1;
        return v1;
    }
    return fn_1044877e(a, b);
}
