// 0x1048b9d2 MATCH flags=/O2 size=79
struct S1;
struct S2;
struct S3;
struct S1 { char f0; };
struct S2 { int unk0; S3 *f4; };
struct S3 { char f0; char unk1; short f2; int unk4; int f8; };
S2 *fn_104014d0(S2 *);
int fn_1048b94e(S1 *, short, int);

int fn_1048b9d2(S1 *a, S2 *b)
{
    if (b->f4) {
        if ((0x77 & b->f4->f0) == 4) {
            b = fn_104014d0(b);
        }
    }
    if (b->f4) {
        if ((b->f4->f0 & 0x77) != 2) {
            return fn_1048b94e(a, b->f4->f2, b->f4->f8);
        }
    }
    a->f0 = 0x39;
    return (int)a + 1;
}
