// 0x0043698c MATCH flags=/O2 /Gr /Ow size=69
struct S1;
struct S2;
struct S3;

struct S1 { S3 *f0; };

struct S2 { S3 *f0; };

struct S3 { int unk0; int unk4; int unk8; int unkc; unsigned char f10_0 : 4; unsigned char f10_4 : 1; unsigned char f10_5 : 3; };

int fn_00409825(S3 *, S3 *);
int fn_0040984a(S2 *, short, S1 *);
S3 *fn_00425f81(int);

void fn_0043698c(int p1, short p2)
{
    S2 loc4;

    loc4.f0 = fn_00425f81(p1);
    if (fn_0040984a(&loc4, p2, (S1 *)(p1 + 8)) == 0) {
        if (loc4.f0->f10_4) {
            return;
        }
        fn_00409825(((S1 *)(p1 + 8))->f0, loc4.f0);
        ((S1 *)(p1 + 8))->f0 = loc4.f0;
    }
}
