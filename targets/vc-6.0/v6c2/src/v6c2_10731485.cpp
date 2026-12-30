// 0x10731485 MATCH flags=/O2 /Gr /Ow size=62
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *f0; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; unsigned char f10_0 : 4; unsigned char f10_4 : 1; unsigned char f10_5 : 3; };
int fn_1070b315(S3 *, S3 *);
int fn_1070b48d(S2 *, int, S1 *);
S3 *fn_1073095e(int);

void fn_10731485(int p1, int p2)
{
    S2 loc4;

    loc4.f0 = fn_1073095e(p1);
    if (fn_1070b48d(&loc4, p2, (S1 *)(p1 + 8)) == 0) {
        if (loc4.f0->f10_4) {
            return;
        }
        fn_1070b315(((S1 *)(p1 + 8))->f0, loc4.f0);
        ((S1 *)(p1 + 8))->f0 = loc4.f0;
    }
}
