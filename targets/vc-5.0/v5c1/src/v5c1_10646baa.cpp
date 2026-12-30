// 0x10646baa MATCH flags=/O2 size=45
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int f0; };
struct S2 { int fn_1064d5ba(S1 *); };
struct S3 { int unk0; int unk4; int unk8; int unkc; S4 *f10; };
struct S4 { char unk0; char f1; };
extern int g_10658f68;
S3 *fn_10646fb0(int, int, int);

S3 *fn_10646baa(S3 *a)
{
    S1 *v0;
    S3 *v1;

    if ((a->f10->f1 & 2)) {
        v0 = (S1 *)((char *)a + 48);
        ((S2 *)&g_10658f68)->fn_1064d5ba(v0);
        v1 = fn_10646fb0(v0->f0, 0, 0);
    } else {
        v1 = a;
    }
    return v1;
}
