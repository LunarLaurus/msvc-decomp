// 0x10642afd MATCH flags=/O2 size=36
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; short unk1c; char unk1e; char f1f; };
int fn_10622e59(S1 *, int);

char fn_10642afd(S1 *a, int b)
{
    char v0;
    char v1;

    if (!b) {
        v0 = a->f1f;
        v1 = v0 & (-2);
        a->f1f = v1;
        return v1;
    }
    return fn_10622e59(a, b);
}
