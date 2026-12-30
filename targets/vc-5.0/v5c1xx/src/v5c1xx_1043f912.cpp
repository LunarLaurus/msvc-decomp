// 0x1043f912 MATCH flags=/O2 size=76
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int unk0; int unk4; short f8; };
struct S3 { S4 *f0; };
struct S4 { int unk0; int unk4; S1 *f8; };
extern int g_104cc5b4;
S3 *fn_10431cf0(int, int, int);
int fn_1042166b(S3 *, int, int);
int fn_1041458f(int);

void fn_1043f912(S1 *a, S2 *b)
{
    S3 *v0;

    if (a) {
        if (b) {
            v0 = fn_10431cf0(((int *)g_104cc5b4)[b->f8 + 1], a->f8, 2);
            v0->f0->f8 = a;
            fn_1041458f(fn_1042166b(v0, a->f8, 5));
        }
    }
}
